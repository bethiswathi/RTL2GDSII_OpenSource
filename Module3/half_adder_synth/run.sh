read_verilog half_adder.v
hierarchy -check -top half_adder
proc; opt; fsm; opt; memory; opt
techmap; opt
dfflibmap -liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
abc -liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
clean
show
write_verilog half_adder_synth.v
