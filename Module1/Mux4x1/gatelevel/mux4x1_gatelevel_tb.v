`timescale 1ns/1ps  // Time unit = 1ns, time precision = 1ps
module mux4x1_gatelevel_tb;
  reg [3:0] in;        // 4-bit input vector
  reg [1:0] sel;       // 2-bit select line
  wire out;            // Output of the multiplexer
  // Instantiate the Unit Under Test (UUT)
  mux4x1_gatelevel uut (
    .in(in),
    .sel(sel),
    .out(out)
  );
  // Stimulus and display block
  initial begin
    // Display header for clarity in simulation output
    $display("GATELEVEL MUX4x1 TEST");
    $display("SEL | IN     | OUT");
 $display("---------------------");
    in = 4'b1101;  // Test input pattern
    // Apply select signals and print output
    sel = 2'b00; #10 $display("%b  | %b |  %b", sel, in, out);
    sel = 2'b01; #10 $display("%b  | %b |  %b", sel, in, out);
    sel = 2'b10; #10 $display("%b  | %b |  %b", sel, in, out);
    sel = 2'b11; #10 $display("%b  | %b |  %b", sel, in, out);
    $finish;      // End simulation
  end
  // VCD file generation for waveform viewing
  initial begin
    $dumpfile("mux4x1_gatelevel.vcd"); // VCD output filename
    $dumpvars(0, mux4x1_gatelevel_tb); // Dump all variables in the testbench
  end
endmodule

