`timescale 1ns/1ps
module apb_timer #(
    parameter WIDTH = 8 // Width of counter register
)( 
//Standard APB interface signals
    input  wire        PCLK, //APB clock
    input  wire        PRESETn, // Active-low reset
    input  wire        PSEL, //Peripheral select
    input  wire        PENABLE, // Transfer enable
    input  wire        PWRITE, //1 = write, 0 = read
    input  wire [7:0]  PADDR, // Register address
    input  wire [31:0] PWDATA, //Write data from bus
    output reg  [31:0] PRDATA, // Read data to bus


// Peripheral output
    output reg         timer_done // signals when timer finishes
);
//Internal registers for timer logic
    reg [WIDTH-1:0] load_val; //Preset countdown value
    reg [WIDTH-1:0] count; //Current counter value
    reg             running; //Indicates if timer is active

    // Mark unused upper bits of PWDATA as used
    wire unused_pwd = |PWDATA[31:WIDTH];
//-------------------
	// APB Write logic
	//-------------------
	// Awrite occurs during the Access phase: PSEL=1, PENABLE=1,
	// PWRITE= 1

    always @(posedge PCLK or negedge PRESETn) begin
        if (!PRESETn) begin
            load_val <= 0;
           running  <= 0;
        end
        else if (PSEL && PENABLE && PWRITE) begin
            case (PADDR)
                8'h00: load_val <= PWDATA[WIDTH-1:0]; //Write load value
                8'h04: running  <= PWDATA[0]; //start/stop control
                
            endcase
        end
    end

//------------------------------------
	//APBRead Logic
	//------------------------------------
	// Start/stop control 
	//Onreads (PWRITE=0), PRDATA outputs register values
 always @(*) begin
        PRDATA = 32'h0; // Default
        if (PSEL && !PWRITE) begin
            case (PADDR)
                8'h00: PRDATA = {{(32-WIDTH){1'b0}}, load_val}; // Read load value
                8'h04: PRDATA = {31'b0, running}; // Read status
                8'h08: PRDATA = {31'b0, timer_done}; // Read status
                default: PRDATA = 32'h0;
            endcase
        end
    end

//------------
	//Timer Countdown logic
	//----------------------
	//Decrements counter until zero, then sets timer_done
    always @(posedge PCLK or negedge PRESETn) begin
        if (!PRESETn) begin
            count      <= 0;
            timer_done <= 0;
        end
        else if (running) begin
            if (count == 0) begin
                count      <= load_val; // Reload for one-shot
                timer_done <= 1; // Signal done
                running    <= 0;
            end
            else begin
                count      <= count - 1; // Decrement counter
                timer_done <= 0; //Clear done until next cycle
            end
        end
        
    end

endmodule

