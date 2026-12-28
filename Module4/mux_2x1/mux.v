module mux(s,a,y);
input wire[3:0]a;
input wire[1:0]s;
output wire y;
assign y=a[s];
endmodule

