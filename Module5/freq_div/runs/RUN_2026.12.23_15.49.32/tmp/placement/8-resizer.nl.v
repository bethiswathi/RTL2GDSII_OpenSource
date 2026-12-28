module fd (clk,
    clk_out,
    reset);
 input clk;
 output clk_out;
 input reset;

 wire _00_;
 wire _01_;
 wire _02_;
 wire _03_;
 wire _04_;
 wire _05_;
 wire _06_;
 wire _07_;
 wire \neg_cnt[0] ;
 wire \neg_cnt[1] ;
 wire \pos_cnt[0] ;
 wire \pos_cnt[1] ;
 wire net1;
 wire net2;
 wire net3;

 sky130_fd_sc_hd__inv_2 _08_ (.A(\neg_cnt[0] ),
    .Y(_06_));
 sky130_fd_sc_hd__nor3_1 _09_ (.A(net2),
    .B(\neg_cnt[1] ),
    .C(_06_),
    .Y(_05_));
 sky130_fd_sc_hd__nor3_1 _10_ (.A(net2),
    .B(\neg_cnt[1] ),
    .C(\neg_cnt[0] ),
    .Y(_04_));
 sky130_fd_sc_hd__inv_2 _11_ (.A(\pos_cnt[0] ),
    .Y(_07_));
 sky130_fd_sc_hd__a22o_1 _12_ (.A1(_07_),
    .A2(\pos_cnt[1] ),
    .B1(\neg_cnt[1] ),
    .B2(_06_),
    .X(net3));
 sky130_fd_sc_hd__nor3_1 _13_ (.A(\pos_cnt[0] ),
    .B(\pos_cnt[1] ),
    .C(net2),
    .Y(_02_));
 sky130_fd_sc_hd__nor3_1 _14_ (.A(_07_),
    .B(\pos_cnt[1] ),
    .C(net2),
    .Y(_03_));
 sky130_fd_sc_hd__inv_2 _15_ (.A(net1),
    .Y(_00_));
 sky130_fd_sc_hd__inv_2 _16_ (.A(net1),
    .Y(_01_));
 sky130_fd_sc_hd__dfxtp_1 _17_ (.CLK(net1),
    .D(_02_),
    .Q(\pos_cnt[0] ));
 sky130_fd_sc_hd__dfxtp_1 _18_ (.CLK(net1),
    .D(_03_),
    .Q(\pos_cnt[1] ));
 sky130_fd_sc_hd__dfxtp_1 _19_ (.CLK(_00_),
    .D(_04_),
    .Q(\neg_cnt[0] ));
 sky130_fd_sc_hd__dfxtp_1 _20_ (.CLK(_01_),
    .D(_05_),
    .Q(\neg_cnt[1] ));
 sky130_fd_sc_hd__decap_3 PHY_0 ();
 sky130_fd_sc_hd__decap_3 PHY_1 ();
 sky130_fd_sc_hd__decap_3 PHY_2 ();
 sky130_fd_sc_hd__decap_3 PHY_3 ();
 sky130_fd_sc_hd__decap_3 PHY_4 ();
 sky130_fd_sc_hd__decap_3 PHY_5 ();
 sky130_fd_sc_hd__decap_3 PHY_6 ();
 sky130_fd_sc_hd__decap_3 PHY_7 ();
 sky130_fd_sc_hd__decap_3 PHY_8 ();
 sky130_fd_sc_hd__decap_3 PHY_9 ();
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
 sky130_fd_sc_hd__decap_3 PHY_20 ();
 sky130_fd_sc_hd__decap_3 PHY_21 ();
 sky130_fd_sc_hd__decap_3 PHY_22 ();
 sky130_fd_sc_hd__decap_3 PHY_23 ();
 sky130_fd_sc_hd__decap_3 PHY_24 ();
 sky130_fd_sc_hd__decap_3 PHY_25 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_26 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_27 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_28 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_29 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_30 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_31 ();
 sky130_fd_sc_hd__tapvpwrvgnd_1 TAP_32 ();
 sky130_fd_sc_hd__clkbuf_2 input1 (.A(clk),
    .X(net1));
 sky130_fd_sc_hd__buf_1 input2 (.A(reset),
    .X(net2));
 sky130_fd_sc_hd__clkbuf_4 output3 (.A(net3),
    .X(clk_out));
endmodule
