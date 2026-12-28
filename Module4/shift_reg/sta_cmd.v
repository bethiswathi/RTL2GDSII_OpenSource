read_liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
read_verilog shift_reg_synth.v
link_design shift_reg
read_sdc shift_reg.sdc
report_checks -path_delay max
report_checks -path_delay min


