// This is the unpowered netlist.
module decoder (in,
    out);
 input [3:0] in;
 output [15:0] out;

 wire _00_;
 wire _01_;
 wire _02_;
 wire _03_;
 wire _04_;
 wire _05_;
 wire _06_;
 wire _07_;
 wire _08_;
 wire _09_;
 wire _10_;
 wire _11_;
 wire _12_;
 wire _13_;
 wire _14_;
 wire net1;
 wire net10;
 wire net11;
 wire net12;
 wire net13;
 wire net14;
 wire net15;
 wire net16;
 wire net17;
 wire net18;
 wire net19;
 wire net2;
 wire net20;
 wire net3;
 wire net4;
 wire net5;
 wire net6;
 wire net7;
 wire net8;
 wire net9;

 sky130_fd_sc_hd__fill_1 FILLER_0_0_35 ();
 sky130_fd_sc_hd__fill_2 FILLER_0_0_9 ();
 sky130_fd_sc_hd__fill_2 FILLER_0_10_16 ();
 sky130_fd_sc_hd__decap_6 FILLER_0_10_29 ();
 sky130_fd_sc_hd__decap_3 FILLER_0_10_3 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_10_35 ();
 sky130_fd_sc_hd__fill_2 FILLER_0_10_40 ();
 sky130_fd_sc_hd__decap_6 FILLER_0_11_28 ();
 sky130_fd_sc_hd__fill_2 FILLER_0_11_46 ();
 sky130_fd_sc_hd__decap_4 FILLER_0_11_9 ();
 sky130_fd_sc_hd__fill_2 FILLER_0_12_19 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_12_29 ();
 sky130_fd_sc_hd__decap_4 FILLER_0_12_3 ();
 sky130_fd_sc_hd__decap_3 FILLER_0_12_41 ();
 sky130_fd_sc_hd__fill_2 FILLER_0_1_11 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_1_22 ();
 sky130_fd_sc_hd__fill_2 FILLER_0_1_3 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_1_47 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_2_19 ();
 sky130_fd_sc_hd__fill_2 FILLER_0_2_23 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_2_3 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_2_37 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_3_15 ();
 sky130_fd_sc_hd__decap_8 FILLER_0_3_27 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_3_3 ();
 sky130_fd_sc_hd__decap_6 FILLER_0_3_38 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_4_15 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_4_27 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_4_29 ();
 sky130_fd_sc_hd__decap_6 FILLER_0_4_3 ();
 sky130_fd_sc_hd__decap_4 FILLER_0_4_44 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_4_9 ();
 sky130_fd_sc_hd__decap_4 FILLER_0_5_15 ();
 sky130_fd_sc_hd__decap_4 FILLER_0_5_3 ();
 sky130_fd_sc_hd__decap_8 FILLER_0_5_32 ();
 sky130_fd_sc_hd__fill_2 FILLER_0_5_40 ();
 sky130_fd_sc_hd__decap_6 FILLER_0_6_21 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_6_27 ();
 sky130_fd_sc_hd__decap_6 FILLER_0_6_29 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_6_9 ();
 sky130_fd_sc_hd__decap_3 FILLER_0_7_20 ();
 sky130_fd_sc_hd__fill_2 FILLER_0_7_3 ();
 sky130_fd_sc_hd__decap_8 FILLER_0_7_40 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_7_8 ();
 sky130_fd_sc_hd__decap_6 FILLER_0_8_21 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_8_27 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_8_29 ();
 sky130_fd_sc_hd__decap_6 FILLER_0_8_41 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_8_47 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_8_9 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_9_15 ();
 sky130_ef_sc_hd__decap_12 FILLER_0_9_27 ();
 sky130_fd_sc_hd__decap_4 FILLER_0_9_3 ();
 sky130_fd_sc_hd__decap_8 FILLER_0_9_39 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_9_47 ();
 sky130_fd_sc_hd__fill_1 FILLER_0_9_7 ();
 sky130_fd_sc_hd__decap_3 PHY_0 ();
 sky130_fd_sc_hd__decap_3 PHY_1 ();
 sky130_fd_sc_hd__decap_3 PHY_10 ();
 sky130_fd_sc_hd__decap_3 PHY_11 ();
 sky130_fd_sc_hd__decap_3 PHY_12 ();
 sky130_fd_sc_hd__decap_3 PHY_13 ();
 sky130_fd_sc_hd__decap_3 PHY_14 ();
 sky130_fd_sc_hd__decap_3 PHY_15 ();
 sky130_fd_sc_hd__decap_3 PHY_16 ();
 sky130_fd_sc_hd__decap_3 PHY_17 ();
 sky130_fd_sc_hd__decap_3 PHY_18 ();
 sky130_fd_sc_hd__decap_3 PHY_19 ();
 sky130_fd_sc_hd__decap_3 PHY_2 ();
 sky130_fd_sc_hd__decap_3 PHY_20 ();
 sky130_fd_sc_hd__decap_3 PHY_21 ();
 sky130_fd_sc_hd__decap_3 PHY_22 ();
 sky130_fd_sc_hd__decap_3 PHY_23 ();
 sky130_fd_sc_hd__decap_3 PHY_24 ();
 sky130_fd_sc_hd__decap_3 PHY_25 ();
 sky130_fd_sc_hd__decap_3 PHY_3 ();
 sky130_fd_sc_hd__decap_3 PHY_4 ();
 sky130_fd_sc_hd__decap_3 PHY_5 ();
 sky130_fd_sc_hd__decap_3 PHY_6 ();
 sky130_fd_sc_hd__decap_3 PHY_7 ();
 sky130_fd_sc_hd__decap_3 PHY_8 ();
 sky130_fd_sc_hd__decap_3 PHY_9 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_26 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_27 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_28 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_29 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_30 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_31 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_32 ();
 sky130_fd_sc_hd__buf_2 _15_ (.A(net4),
    .X(_00_));
 sky130_fd_sc_hd__buf_2 _16_ (.A(net2),
    .X(_01_));
 sky130_fd_sc_hd__buf_2 _17_ (.A(net3),
    .X(_02_));
 sky130_fd_sc_hd__buf_2 _18_ (.A(net1),
    .X(_03_));
 sky130_fd_sc_hd__nor4b_1 _19_ (.A(_00_),
    .B(_01_),
    .C(_02_),
    .D_N(_03_),
    .Y(net12));
 sky130_fd_sc_hd__nor4b_1 _20_ (.A(_00_),
    .B(_03_),
    .C(_02_),
    .D_N(_01_),
    .Y(net13));
 sky130_fd_sc_hd__and4bb_1 _21_ (.A_N(_00_),
    .B_N(_02_),
    .C(net1),
    .D(net2),
    .X(_04_));
 sky130_fd_sc_hd__clkbuf_1 _22_ (.A(_04_),
    .X(net14));
 sky130_fd_sc_hd__nor4b_1 _23_ (.A(_00_),
    .B(_01_),
    .C(_03_),
    .D_N(_02_),
    .Y(net15));
 sky130_fd_sc_hd__and4bb_1 _24_ (.A_N(_00_),
    .B_N(_01_),
    .C(net1),
    .D(net3),
    .X(_05_));
 sky130_fd_sc_hd__clkbuf_1 _25_ (.A(_05_),
    .X(net16));
 sky130_fd_sc_hd__and4bb_1 _26_ (.A_N(_00_),
    .B_N(_03_),
    .C(net3),
    .D(net2),
    .X(_06_));
 sky130_fd_sc_hd__clkbuf_1 _27_ (.A(_06_),
    .X(net17));
 sky130_fd_sc_hd__and4b_1 _28_ (.A_N(_00_),
    .B(net2),
    .C(net1),
    .D(net3),
    .X(_07_));
 sky130_fd_sc_hd__clkbuf_1 _29_ (.A(_07_),
    .X(net18));
 sky130_fd_sc_hd__nor4b_1 _30_ (.A(_01_),
    .B(_03_),
    .C(_02_),
    .D_N(_00_),
    .Y(net19));
 sky130_fd_sc_hd__and4bb_1 _31_ (.A_N(_01_),
    .B_N(_02_),
    .C(net1),
    .D(net4),
    .X(_08_));
 sky130_fd_sc_hd__clkbuf_1 _32_ (.A(_08_),
    .X(net20));
 sky130_fd_sc_hd__and4bb_1 _33_ (.A_N(_03_),
    .B_N(_02_),
    .C(net4),
    .D(net2),
    .X(_09_));
 sky130_fd_sc_hd__clkbuf_1 _34_ (.A(_09_),
    .X(net6));
 sky130_fd_sc_hd__and4b_1 _35_ (.A_N(_02_),
    .B(_03_),
    .C(net2),
    .D(net4),
    .X(_10_));
 sky130_fd_sc_hd__clkbuf_1 _36_ (.A(_10_),
    .X(net7));
 sky130_fd_sc_hd__and4bb_1 _37_ (.A_N(_01_),
    .B_N(_03_),
    .C(net3),
    .D(net4),
    .X(_11_));
 sky130_fd_sc_hd__clkbuf_1 _38_ (.A(_11_),
    .X(net8));
 sky130_fd_sc_hd__and4b_1 _39_ (.A_N(_01_),
    .B(net1),
    .C(net3),
    .D(net4),
    .X(_12_));
 sky130_fd_sc_hd__clkbuf_1 _40_ (.A(_12_),
    .X(net9));
 sky130_fd_sc_hd__and4b_1 _41_ (.A_N(_03_),
    .B(_02_),
    .C(net4),
    .D(net2),
    .X(_13_));
 sky130_fd_sc_hd__clkbuf_1 _42_ (.A(_13_),
    .X(net10));
 sky130_fd_sc_hd__and4_1 _43_ (.A(_00_),
    .B(_01_),
    .C(net1),
    .D(net3),
    .X(_14_));
 sky130_fd_sc_hd__clkbuf_1 _44_ (.A(_14_),
    .X(net11));
 sky130_fd_sc_hd__nor4_1 _45_ (.A(_00_),
    .B(_01_),
    .C(_03_),
    .D(_02_),
    .Y(net5));
 sky130_fd_sc_hd__dlymetal6s2s_1 input1 (.A(in[0]),
    .X(net1));
 sky130_fd_sc_hd__clkbuf_2 input2 (.A(in[1]),
    .X(net2));
 sky130_fd_sc_hd__clkbuf_2 input3 (.A(in[2]),
    .X(net3));
 sky130_fd_sc_hd__clkbuf_2 input4 (.A(in[3]),
    .X(net4));
 sky130_fd_sc_hd__clkbuf_4 output10 (.A(net10),
    .X(out[14]));
 sky130_fd_sc_hd__clkbuf_4 output11 (.A(net11),
    .X(out[15]));
 sky130_fd_sc_hd__clkbuf_4 output12 (.A(net12),
    .X(out[1]));
 sky130_fd_sc_hd__clkbuf_4 output13 (.A(net13),
    .X(out[2]));
 sky130_fd_sc_hd__clkbuf_4 output14 (.A(net14),
    .X(out[3]));
 sky130_fd_sc_hd__clkbuf_4 output15 (.A(net15),
    .X(out[4]));
 sky130_fd_sc_hd__clkbuf_4 output16 (.A(net16),
    .X(out[5]));
 sky130_fd_sc_hd__clkbuf_4 output17 (.A(net17),
    .X(out[6]));
 sky130_fd_sc_hd__clkbuf_4 output18 (.A(net18),
    .X(out[7]));
 sky130_fd_sc_hd__clkbuf_4 output19 (.A(net19),
    .X(out[8]));
 sky130_fd_sc_hd__clkbuf_4 output20 (.A(net20),
    .X(out[9]));
 sky130_fd_sc_hd__clkbuf_4 output5 (.A(net5),
    .X(out[0]));
 sky130_fd_sc_hd__clkbuf_4 output6 (.A(net6),
    .X(out[10]));
 sky130_fd_sc_hd__clkbuf_4 output7 (.A(net7),
    .X(out[11]));
 sky130_fd_sc_hd__clkbuf_4 output8 (.A(net8),
    .X(out[12]));
 sky130_fd_sc_hd__clkbuf_4 output9 (.A(net9),
    .X(out[13]));
endmodule

