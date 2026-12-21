read_verilog 2by1mux.v
hierarchy -check -top mux_2x1
proc; opt; fsm; opt; memory; opt
techmap; opt
dfflibmap -liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
abc -liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
clean
show
write_verilog mux_2x1_synth.v
