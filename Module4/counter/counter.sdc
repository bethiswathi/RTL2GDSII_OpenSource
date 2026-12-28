create_clock -period 10 -name clk [get_ports clk]
set_input_delay 0 -min -rise [get_ports clk] -clock clk
set_input_delay 0 -min -fall [get_ports clk] -clock clk
set_input_delay 15 -max -rise [get_ports clk] -clock clk
set_input_delay 15 -max -fall [get_ports clk] -clock clk
set_input_delay 0 -min -rise [get_ports {reset }] -clock clk
set_input_delay 0 -min -fall [get_ports {reset }] -clock clk
set_input_delay 5 -max -rise [get_ports {reset }] -clock clk
set_input_delay 5 -max -fall [get_ports {reset }] -clock clk
set_input_transition 10 -min -rise [get_ports {reset }] -clock clk
set_input_transition 15 -min -fall [get_ports {reset }] -clock clk
set_input_transition 20 -max -rise [get_ports {reset }] -clock clk
set_input_transition 25 -max -fall [get_ports {reset }] -clock clk
set_input_transition 10 -min -rise [get_ports clk] -clock clk
set_input_transition 15 -min -fall [get_ports clk] -clock clk
set_input_transition 10 -max -rise [get_ports clk] -clock clk
set_input_transition 15 -max -fall [get_ports clk] -clock clk
set_load -pin_load 4 [get_ports count]
set_output_delay 2 -min -rise [get_ports count] -clock clk
set_output_delay 2 -min -fall [get_ports count] -clock clk
set_output_delay 5 -max -rise [get_ports count] -clock clk
set_output_delay 5 -max -fall [get_ports count] -clock clk
