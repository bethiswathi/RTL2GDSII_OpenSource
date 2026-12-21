read_verilog shift_reg.v
hierarchy -check -top shift_reg
proc; opt; fsm; opt; memory; opt
techmap; opt
dfflibmap -liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
abc -liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
clean
show
write_verilog shift_reg_synth.v
