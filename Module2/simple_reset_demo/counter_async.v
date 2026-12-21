//Global Reset vs Synchronized Reset Release
//To demonstrate, using simulation, how a global asynchronous reset (which deasserts immediately) can cause hazards and glitches, whereas a synchronized reset is released cleanly on a clock edge, providing safer startup in digital designs.
//Design Code:
//1. Asynchronous Counter

//Create a file: counter_async.v
module counter_async (
    input  wire clk,
    input  wire rst,       // async reset
    output reg [3:0] count
);
    always @(posedge clk or posedge rst) begin
        if (rst)
            count <= 4'd0;
        else
            count <= count + 1; end
endmodule

