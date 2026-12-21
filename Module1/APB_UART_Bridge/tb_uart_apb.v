`timescale 1ns/1ps
module tb_uart_apb;
    
    reg         clk = 0;
    reg         rst_n;

    // APB signals
    reg [31:0] PADDR;
    reg [31:0] PWDATA;
    reg        PWRITE;
    reg        PSEL;
    reg        PENABLE;
    wire [31:0] PRDATA;
    wire        PREADY;

    // Clock generation (50 MHz)
    initial clk = 0;
    always #10 clk = ~clk;

    // Instantiate DUT
    top_uart_apb dut (
        .clk(clk),
        .rst_n(rst_n),
        .PADDR(PADDR),
        .PWDATA(PWDATA),
        .PWRITE(PWRITE),
        .PSEL(PSEL),
        .PENABLE(PENABLE),
        .PRDATA(PRDATA),
        .PREADY(PREADY)
    );

    // Simulation control
    initial begin
        rst_n       = 0;
        PADDR        = 0;
        PWDATA       = 0;
        PWRITE       = 0;
        PSEL         = 0;
        PENABLE      = 0;

        #100;
        rst_n = 1;

	// Step 1: Write byte via APB to UART TX register
        apb_write(32'h00, 32'hA5); // Write 0xA5

        // Step 4: Read back received data
        apb_read(32'h04); // Read RX data

        //read status register
	apb_read(32'h08);

	//second transfer
	 apb_write(32'h00,32'h3C);
	 apb_read(32'h04);
	 apb_read(32'h08);

        // Step 5: Clear RX ready
        #100;
        $finish;
    end

 
    // APB Write Task
    task apb_write(input [31:0] addr, input [31:0] data);
        begin
            @(posedge clk);
            PADDR    = addr;
            PWDATA   = data;
            PWRITE   = 1;
            PSEL     = 1;
            PENABLE  = 0;

            @(posedge clk);
            PENABLE  = 1;

            @(posedge clk);
            PSEL     = 0;
            PENABLE  = 0;

            $display("APB WRITE: Addr=0x%0h, Data=0x%0h", addr, data);
            end
    endtask

    // APB Read Task
    task apb_read(input [31:0] addr);
        begin
            @(posedge clk);
            PADDR    = addr;
            PWRITE   = 0;
            PSEL     = 1;
            PENABLE  = 0;

            @(posedge clk);
            PENABLE  = 1;

            @(posedge clk);
            @(posedge clk);

            $display("APB READ : Addr=0x%0h, Data=0x%0h", addr, PRDATA);
            PSEL     = 0;
            PENABLE  = 0;
        end
    endtask

 initial begin
        $dumpfile("top_uart.vcd");
        $dumpvars();
end

endmodule


