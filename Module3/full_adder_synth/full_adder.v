module full_adder(
input a, b, cin,
output sum, cout
);

// The sum is the XOR of all three inputs
assign sum = a ^ b ^ cin;

// The carry-out is a bit-wise OR of the three possible pairwise ANDs
// (a and b) or (a and cin) or (b and cin)
assign cout = (a & b) | (a & cin) | (b & cin);

endmodule
