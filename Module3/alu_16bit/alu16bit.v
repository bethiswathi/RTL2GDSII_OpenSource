module alu16bit (
	input  [15:0] A, B,
	input  [3:0] ALU_Sel,  // operation select
	output reg [15:0] ALU_Out,
	output reg CarryOut
);
	reg [16:0] tmp; //temporary for carry/borrow
	
	always @(*) begin
	// default assignments
	tmp = 17'h00000;
	ALU_Out = 16'h0000;
	CarryOut = 1'b0;

	case(ALU_Sel)
	  4'b0000 : tmp = A + B; 
	  4'b0000 : tmp = A - B; 
	  4'b0000 : tmp = A & B; 
	  4'b0000 : tmp = A | B; 
	  4'b0000 : tmp = A ^ B; 
	  4'b0000 : tmp = ~(A & B); 
	  4'b0000 : tmp = ~(A | B); 
	  4'b0000 : tmp = ~(A ^ B); 
          4'b0000 : tmp = A << B; 
          4'b0000 : tmp = A >> B;
          4'b0000 : tmp = {A[14:0], A[15]}; 
	  4'b0000 : tmp = {A[0], A[15:1]}; 
          4'b0000 : tmp = (A > B) ? 16'd1 : 16'd0; 
	  4'b0000 : tmp = (A == B) ? 16'd1 : 16'd0;
          default : tmp = 17'h00000; 
  endcase
  //assign outputs
  ALU_Out = tmp [15:0];
  CarryOut = tmp [16];
  end
  endmodule
	 	  
