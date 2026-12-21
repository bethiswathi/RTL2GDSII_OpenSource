read_verilog counter_4bit.v
hierarchy -check -top counter_4bit
proc; opt; fsm; opt; memory; opt
techmap; opt
dfflibmap -liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
abc -liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
clean
show
write_verilog counter_4bit_synth.v
