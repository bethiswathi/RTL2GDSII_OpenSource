read_liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
read_verilog counter_synth.v
link_design counter
read_sdc counter.sdc
report_checks -path_delay max
report_checks -path_delay min


