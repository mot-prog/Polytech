---
tags:
  - security
  - circuits
  - hardware
---
	  
## How do logic functions works ?
>13 

NRE = Non-Recurring Engineering ( design and development of a product )

| **Criterion**          | **1. ASIC (Full Custom / Std Cell)**                                                               | **2. Discrete Logic Gates (74xx SSI)**                                                                           | **3. Decoders + OR (Minterm Generator)**                                             | **4. Multiplexers (Shannon's Expansion)**                                         | **5. Memory (ROM / RAM as LUT)**                                                                                  |
| ---------------------- | -------------------------------------------------------------------------------------------------- | ---------------------------------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------ | --------------------------------------------------------------------------------- | ----------------------------------------------------------------------------------------------------------------- |
| **Density (Surface)**  | **Highest** ($10^6\text{--}10^9\text{ gates/mm}^2$ on-die; minimal board footprint)                | **Lowest** (2–6 gates per 14/16-pin package; massive PCB footprint)                                              | **Poor to Moderate** ($2^n$ minterm pin explosion; unfeasible for $n > 4$)           | **Moderate** (1 IC implements any 3- or 4-variable boolean function)              | **High (Board) / Low (Silicon)** (Single IC for $2^n \times m$ truth table; wastes bitcells for small $n$)        |
| **Throughput** (Débit) | **Highest** ($> 1\text{ GHz}$ pipelined architectures)                                             | **Low** ($< 30\text{--}50\text{ MHz}$ due to board transmission line effects)                                    | **Low to Moderate** ($20\text{--}40\text{ MHz}$)                                     | **Moderate** ($30\text{--}60\text{ MHz}$)                                         | **Low to Moderate** ($10\text{--}20\text{ MHz}$ for Flash/EEPROM; $\le 100\text{ MHz}$ for fast SRAM)             |
| **Latency ($t_{pd}$)** | **Lowest** (Sub-nanosecond to low picoseconds per logic stage)                                     | **High** ($15\text{--}50\text{ ns}$ cascaded stages + PCB trace delays)                                          | **Deterministic / High** ($18\text{--}40\text{ ns}$: decoder delay + OR stage delay) | **Single-Stage** ($10\text{--}22\text{ ns}$ select-to-output in 74HC)             | **Access Time ($t_{AA}$)** ($10\text{--}15\text{ ns}$ fast SRAM; $45\text{--}90\text{ ns}$ parallel Flash/EEPROM) |
| **Energy Consumption** | **Lowest per Op** (pJ to fJ range; low supply rails down to $0.7\text{ V}$)                        | **Poor** (High trace capacitance $C_{load} \approx 20\text{--}50\text{ pF}$ driven at $3.3\text{ V}/5\text{ V}$) | **Suboptimal** (Continuous switching of wide $2^n$ internal/external lines)          | **Moderate** (Only active data selection path toggles output capacitance)         | **Highest Static Draw** ($10\text{--}30\text{ mA}$ quiescent due to internal sense amps and decoders)             |
| **Reconfiguration**    | **Zero** (Hardwired photomasks; errors require expensive silicon respin)                           | **Rigid** (Requires physical PCB rework: trace cuts, bodge wires)                                                | **Rigid** (Hardwired patch wiring or DIP switches to the OR gate)                    | **Moderate** (Inputs dynamically steerable via register/GPIO levels)              | **Highest** (In-circuit flashable for EEPROM; runtime writable for SRAM)                                          |
| **Reliability**        | **Highest** (Monolithic die; minimum PCB solder joints and traces)                                 | **Lowest** (Dozens of solder joints, pins, and vias vulnerable to fatigue)                                       | **Low** (High pin counts across multiple packages)                                   | **Moderate to High** (Low package count for compact logic functions)              | **High (Board) / Moderate (Silicon)** (Few solder joints; sensitive to soft errors and endurance limits)          |
| **Supply & Cost**      | **Extreme NRE** ($\$100\text{k}\text{--}\$10\text{M}+$); pennies per unit at scale; fab lead times | **Zero NRE**; cheap off-the-shelf ($\$0.10\text{--}\$0.50$); BoM and pick-and-place scale up fast                | **Zero NRE**; commodity jellybean parts; uneconomical for complex logic              | **Zero NRE**; inexpensive standard parts ($\$0.15\text{--}\$0.60$); multi-sourced | **Zero NRE**; unit cost ($\$1.00\text{--}\$6.00$); parallel bus devices face market obsolescence                  |
[[Applications of logic functions implementation]]


>44

## One bit full adder

| A   | B   | C_in | S   | C_out |
| --- | --- | ---- | --- | ----- |
| 0   | 0   | 0    | 0   | 0     |
| 0   | 0   | 1    | 1   | 0     |
| 0   | 1   | 0    | 1   | 0     |
| 0   | 1   | 1    | 0   | 1     |
| 1   | 0   | 0    | 1   | 0     |
| 1   | 0   | 1    | 0   | 1     |
| 1   | 1   | 0    | 0   | 1     |
| 1   | 1   | 1    | 1   | 1     |
![[logic gates]]
*[source](https://www.geeksforgeeks.org/digital-logic/full-adder-in-digital-logic/)*
## How to choose between reconfiguration possibilities ?
| Specifications        | EPROM                  | EEPROM        | Flash EPROM            |
| --------------------- | ---------------------- | ------------- | ---------------------- |
| Relative Size of Cell | 1                      | 3             | 1.2 to 1.3             |
| Programming           | By external Means      | Internal      | Internal               |
| Programming Technique | Hot electron injection | Tunnel effect | Hot electron injection |
| Voltage               | 12.5 V                 | 5 V           | 12 V                   |
| Resolution            | Byte                   | Byte          | Byte                   |
| Time taken            | < 100 µS               | 5 ms          | < 10 µS                |
| Erasing               | By external means      | Internal      | Internal               |
| Erasing Technique     | Ultraviolet light      | Tunnel effect | Tunnel effect          |
| Resolution            | Whole chip             | Byte          | Whole chip or block    |
| Time Taken            | 15 min                 | 5 ms          | 1 sec                  |

### Summary :

- **EPROM** provides reusable non-volatile memory storage for embedded systems. Advantages include long term data retention, while disadvantages include slow UV-based erasure and limited rewrite convenience.
- **EEPROM** provides non-volatile storage with electrical erase and rewrite capabilities. Advantages include reliable data retention, while disadvantages include slower performance and limited rewrite cycles.
- **Flash memory** provides non volatile data storage for modern electronic devices. Advantages include portability and speed, while disadvantages include finite write cycles and long term wear issues.
*[source](https://www.rfwireless-world.com/terminology/eprom-vs-eeprom-vs-flash-eprom)* 

## FPGA vs Microcontroler

**FPGAs** handle very well multitasking/parallel operations. So it will perform really well in digital signal processing, image processing, encryption...
In the other hand **uP** are very good in sequencial processing. They can functions well in many applications : control systems, sensors interface, communications protocoles...

| **Attribute / Domain**                    | FPGA vs uP                                                                                                                                                                                                                                         |
| ----------------------------------------- | -------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| **Video Games**                           | FPGAs excel when the hardware architecture itself must be replicated deterministically. $\mu$Ps dominate modern gaming due to high clock frequencies (3–5 GHz), deep cache hierarchies, out-of-order execution, and rich software toolchains.      |
| **Digital Signal Processing**             | FPGAs process in **space** (dedicated hardware for each operation). $\mu$Ps process in **time** (reusing ALUs sequentially). At sampling rates above several tens of MSPS (Mega Samples Per Second), FPGAs or dedicated DSPs become mandatory.     |
| **Embedded Systems with High I/O Counts** | An FPGA can handle 100+ simultaneous digital streams without performance degradation because logic is physically distributed. A $\mu$P time-shares a centralized CPU core and system bus, causing serialization bottlenecks under heavy I/O loads. |
