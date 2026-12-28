create_clock -period 5 -name clk [get_ports clk]
set_input_delay 5 -min -rise [get_ports clk] -clock clk
set_input_delay 5 -min -fall [get_ports clk] -clock clk
set_input_delay 0 -max -rise [get_ports clk] -clock clk
set_input_delay 0 -max -fall [get_ports clk] -clock clk
set_input_delay 5 -min -rise [get_ports {input_data rst enable}] -clock clk
set_input_delay 5 -min -fall [get_ports {input_data rst enable}] -clock clk
set_input_delay 0.5 -max -rise [get_ports {input_data rst enable}] -clock clk
set_input_delay 0.5 -max -fall [get_ports {input_data rst enable}] -clock clk
set_input_transition 10 -min -rise [get_ports {input_data rst enable}] -clock clk
set_input_transition 15 -min -fall [get_ports {input_data rst enable}] -clock clk
set_input_transition 20 -max -rise [get_ports {input_data rst enable}] -clock clk
set_input_transition 25 -max -fall [get_ports {input_data rst enable}] -clock clk
set_input_transition 10 -min -rise [get_ports clk] -clock clk
set_input_transition 15 -min -fall [get_ports clk] -clock clk
set_input_transition 10 -max -rise [get_ports clk] -clock clk
set_input_transition 15 -max -fall [get_ports clk] -clock clk
set_load -pin_load 4 [get_ports {output_data sampleT}]
set_output_delay 2 -min -rise [get_ports {output_data sampleT}] -clock clk
set_output_delay 2 -min -fall [get_ports {output_data sampleT}] -clock clk
set_output_delay 5 -max -rise [get_ports {output_data sampleT}] -clock clk
set_output_delay 5 -max -fall [get_ports {output_data sampleT}] -clock clk
