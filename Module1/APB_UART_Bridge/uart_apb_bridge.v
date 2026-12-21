`timescale 1ns/1ps
module uart_apb_bridge (
    // APB interface
    input wire        clk,
    input wire        rst_n,
    input wire [31:0] PADDR,
    input wire [31:0] PWDATA,
    input wire        PWRITE,
    input wire        PSEL,
    input wire        PENABLE,
    output reg        PREADY,
    output reg [31:0] PRDATA,

    // UART interface
    reg  [7:0] tx_data,
    reg        tx_write,

    wire       rx_ready,
    wire [7:0] rx_data,
    wire       tx_busy
   );

    // Instantiate the UART module
    uart uart_inst (
        .rst_n(rst_n),
        .tx_data(tx_data),
        .clk(clk),  // Assuming APB clock is 50MHz
        .tx_write(tx_write),
        .tx_busy(tx_busy),
        .rx_data(rx_data),
        .rx_ready(rx_ready)
     );
   
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            tx_data  <= 8'h00;
            tx_write <= 1'b0;
            PREADY   <= 1'b0;
            PRDATA   <= 32'd0;
        end else begin
            tx_write <= 1'b0;
            PREADY   <= 1'b0;

            if (PSEL && PENABLE) begin
                PREADY <= 1'b1; // Complete in 1 cycle

                if (PWRITE) begin
                    case (PADDR[7:0])
                        8'h00: begin  // TX data write
                            tx_data   <= PWDATA[7:0];
                            tx_write  <= 1'b1;
		    end
                    endcase
                end else begin
                    case (PADDR[7:0])
                        8'h04: PRDATA <= {24'd0, rx_data}; // RX data
                        8'h08: PRDATA <= {30'd0, tx_busy, rx_ready}; // Status
                        default: PRDATA <= 32'h0;
                    endcase
                end
            end
        end
    end
endmodule


