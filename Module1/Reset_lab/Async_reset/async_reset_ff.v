module async_reset_ff (
  input clk,        // Clock input
  input rst_n,      // Active-low asynchronous reset
  input d,          // Input data
  output reg q      // Output
);
  
 // Reset has priority and is sampled on negative edge
  always @(posedge clk or negedge rst_n) begin
    if (!rst_n)
      q <= 0;       // Reset: output goes to 0 immediately
    else
      q <= d;
  end
endmodule

