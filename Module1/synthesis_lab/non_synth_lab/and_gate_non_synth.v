module and_gate_non_synth (
	input a,
	input b,
	output reg y
);

// Non-synthesizable construct: initial block
initial begin
	y = 0;
end

// Non-synthesizable construct: delay (#)
always @(a or b) begin
	#5 y = a & b;
end

// Non-synthesizable construct: delay (#)
always @(y) begin
	$display ("TIME = %0t: a=%b, b=%b, y=%b", $time, a, b, y);
end

// Non-synthesizable construct: $monitor task
initial begin
	$monitor ("MONITOR = %0t: a=%b, b=%b, y=%b", $time, a, b, y);
end

// Non-synthesizable construct: simulation termination
initial begin
	#120;
	$display ("simulation finished");
	$finish;
end
endmodule



