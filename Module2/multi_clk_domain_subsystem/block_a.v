//Building a Multi-Clock Domain Subsystem
//This lab introduces the design and simulation of a multi-clock domain subsystem where two functional blocks communicate safely via an asynchronous FIFO buffer

//1) Design code of Producer Module 

//Create the file for producer module: block_a.v
module block_a (
  input wr_clk,
  input wr_rst,
  input wr_full,
  output reg wr_en,
  output reg [7:0] wr_data
);
  reg [7:0] counter = 0;
  always @(posedge wr_clk or posedge wr_rst) begin
    if (wr_rst) begin
      counter <= 0;
      wr_en <= 0;
    end else begin
      wr_en <= !wr_full;
      if (!wr_full) begin
        wr_data <= counter;
        counter <= counter + 1;
      end
    end
  end
endmodule

