read_liberty /home/lab-user/Desktop/bootcamp-files/Tech-pdks/osu018/osu018_stdcells.lib
read_verilog gcd_synth.v
link_design GCD
read_sdc gcd.sdc
report_checks -path_delay max
report_checks -path_delay min


