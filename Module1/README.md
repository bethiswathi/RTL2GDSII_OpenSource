Nielit-RTL2GDSII
<details><summary>Lab-1:Implementation of AND Gate using Verilator </summary>
This is lab 1 about and gate implemetation 
  
#### Procedure:

1. Create a directory for your lab: mkdir and_gate
2. Inside this directory, open gvim editor to create design rtl code: gvim and_gate-design.v
3. Write the testbench by opening file: gvim and_gate_tb.v
4. Save the files using :wq!
5. Use the following code to simulate the design using verilator
   <img width="940" height="50" alt="image" src="https://github.com/user-attachments/assets/886f3cb4-86ec-405a-ba6f-c2b7955f3b36" />
6. If any error is available, resolve it.
7. After simulation, a new directory "obj_dir" will be created by tool, check it by using "ls"
8. Open obj_dir
9. Use the following command to execute the automatically generated makefile that builds the C++ simulation model from your Verilog/system Verilog code.
  ```
    make -f Vand_gate_tb.mk Vand_gate_tb
  ```
10. A new directory with name Vand_gate_tb will be created.
11. Use the following command to compile
   ```
   ./Vand_gate_tb
   ```
12. Observe the simulation output.
    <img width="940" height="188" alt="image" src="https://github.com/user-attachments/assets/6f622f63-15ab-4a11-a973-8056ab8354ec" />

13. Launch the GTKWave to view the output waveform using the below command
   ````````
    gtkwave dump_and_gate.vcd &
   ````````
   <img width="940" height="140" alt="image" src="https://github.com/user-attachments/assets/34ab5afa-a320-4974-a096-8b60ae1fe5e4" />

   <img width="840" height="342" alt="image" src="https://github.com/user-attachments/assets/d1558bf5-a058-44f6-97c7-ab5d17054ffb" />
  
</details>
<details><summary>Lab-2:Implementation of 4x1 MUX using Verilator</summary>
  This is lab2 about mux implementation
</details>
<details><summary>Lab-3:Implementation of Half Adder using Verilator</summary>
  lab3
</details>
<details><summary>Lab-4:Implementation of JK Flip-Flop using Verilator</summary>
  lab4
  </details>
<details><summary>Lab-5:Implementation of UP Counter using Verilator</summary>
  lab5 </details>
<details><summary>Lab-6:Implementation of Down Counter using Verilator</summary>
  lab6 </details>
<details><summary>Lab-7:Implementation of Ripple UP Counter using Verilator</summary>
  lab7 </details>
<details><summary>Lab-8:Implementation of UART Receiver using Verilator</summary>
  lab8 </details>
<details><summary>Lab-9:Implementation of APB Bus Interface using Verilator</summary>
  lab9 </details>
<details><summary>Lab-10:Design and Verification of APB_UART_Bridge using Verilator</summary>
  lab10 </details>
<details><summary>Lab-11:Implementation of Metastability without synchronization using Verilator</summary>
  lab11 </details>
<details><summary>Lab-12:Fixing Metastability using 2 stage synchronizer</summary>
  lab12 </details>
<details><summary>Lab-13:Implementation of Clock gating using Verilator</summary>
  lab13 </details>
<details><summary>Lab-14:Implementation of Reset Types using Verilator</summary>
  lab14 </details>
<details><summary>Lab-15:Designing Simple IPs (UART,GPIO, Timer etc)</summary>
 lab15 </details>
<details><summary>Lab-16:Inetegrating multiple IPs into a mini-soc</summary>
  lab16 </details>
<details><summary>Lab-17:Inserting clock/reset synchronization Logic</summary>
  l17 </details>
<details><summary>Lab-18:Debugging SOC Integration- Detecting a real bug</summary>
  l19 </details>
<details><summary>Lab-19:Exploring Synth vs Non-Synth using yosys</summary>
</details>
