module metastability (
  input clk,         // Clock input
  input async_in,    // Asynchronous input signal
  output reg sampled //Sampled output (may go metastable)
);
  always @(posedge clk) begin
    sampled <= async_in;
  end
endmodule

