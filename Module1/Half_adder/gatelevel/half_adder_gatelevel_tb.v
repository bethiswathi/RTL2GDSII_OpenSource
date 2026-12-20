`timescale 1ns/1ps  // Time unit = 1ns, time precision = 1ps
module half_adder_gatelevel_tb;
  reg a, b;              // Input signals
  wire sum, carry;       // Outputs from half adder
  // Instantiate the Unit Under Test (UUT)
  half_adder_gatelevel uut (
    .a(a),
    .b(b),
    .sum(sum),
    .carry(carry)
  );
  // Apply test vectors
  initial begin
    $display("gatelevel Half Adder Test");
    $display("A B | Sum Carry");
     $display("---------------------");

    a = 0; b = 0; #10 $display("%b %b |  %b    %b", a, b, sum, carry);  // 0 + 0
    a = 0; b = 1; #10 $display("%b %b |  %b    %b", a, b, sum, carry);  // 0 + 1
    a = 1; b = 0; #10 $display("%b %b |  %b    %b", a, b, sum, carry);  // 1 + 0
    a = 1; b = 1; #10 $display("%b %b |  %b    %b", a, b, sum, carry);  // 1 + 1

    $finish;  // End simulation
  end
  // Dump VCD waveform for GTKWave
  initial begin
    $dumpfile("half_adder_gatelevel.vcd"); // (VCD output filename)
    $dumpvars(0, half_adder_gatelevel_tb); // (Dump all signals in testbench)
  end
endmodule


