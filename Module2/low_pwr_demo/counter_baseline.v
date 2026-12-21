//Demonstrating Clock Gating and Power Gating for Low Power SoC Design
//To demonstrate, through simulation, how clock gating reduces unnecessary switching activity and how power gating can fully shut off inactive digital blocks to save power in SoC designs.
//Design Code 
//1) Simple counter that always increments on every clock, regardless of need. No Power will be saved.

module counter_baseline (
  input  wire clk,
  input  wire reset,
  output reg [3:0] count
);
  always @(posedge clk or posedge reset) begin
    if (reset)
      count <= 0;           // Reset counter to 0
    else
      count <= count + 1;   // Always increment
  end
endmodule

