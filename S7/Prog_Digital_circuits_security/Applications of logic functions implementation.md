### 1. ASIC: High-Throughput Network Switch Processor (e.g., Broadcom Tomahawk)

- **Application:** Parsing and routing multi-terabit Ethernet packets across data center server racks.    
- **Why use this:**
    - **Throughput and Latency:** Packet inspection must execute within nanoseconds at line rates ($> 51.2\text{ Tbps}$).
    - **Power Efficiency:** Routing this volume of data using discrete components or FPGAs would draw kilowatts and occupy entire server racks; an ASIC achieves it within a single chip enclosure under $500\text{ W}$.
    - **Why not others:** Discrete gates, decoders, and MUXes cannot scale past a few megahertz without severe propagation delay and routing congestion. Microcontrollers are thousands of times too slow, and standard FPGAs are too expensive per unit at mass deployment scale.

### 2. Discrete Logic Gates: Hardware Power-Sequencing & Safety Interlock

- **Application:** A hardware power-enable circuit on a motherboard that asserts `VCORE_EN` only when the $12\text{ V}$ rail, $5\text{ V}$ rail, and `THERMAL_OK` signals are simultaneously high: $$\text{VCORE\_EN} = \text{12V\_OK} \cdot \text{5V\_OK} \cdot \overline{\text{THERMAL\_FAULT}}$$
- **Why use this:**
    - **Zero-Boot Latency:** Operates the instant power is applied, long before any microcontroller or FPGA loads firmware or configuration bitstreams.
    - **Deterministic Fail-Safe:** Eliminates firmware attack surfaces, hang-ups, and brownout misbehavior.
    - **Why not others:** Designing an ASIC for 3 gates is financially absurd ($\$100\text{k}+$ NRE vs. a $\$0.15$ dual-gate IC). A ROM or MUX requires unnecessary address routing, pull-ups, and PCB trace real estate for a trivial boolean product.

### 3. Decoder + Logic: Microprocessor Memory-Mapped I/O (MMIO) Address Decoding

- **Application:** Generating active-low Chip Select (`/CS`) signals for peripherals (SRAM, Flash, UART) based on high-order address lines ($A_{15}, A_{14}, A_{13}$) in an embedded system.
- **Why use this:**  
    - **Natural Minterm Mapping:** Address spaces are mutually exclusive by definition; an address can only point to one peripheral at a time.
    - **Pin/Package Minimization:** A single 74HC138 (3-to-8 decoder) replaces several discrete AND/NOT IC packages, reducing PCB footprint while ensuring deterministic address decoding latency ($t_{pd} \approx 15\text{ ns}$).
    - **Why not others:** Multiplexers select _data to an output_, rather than asserting _one of many control lines_. An ASIC is far too expensive for simple glue logic, while discrete gates require excessive board routing and multiple packages.

### 4. Multiplexer: Hardware Channel Sharing (Time-Division Multiplexing)

- **Application:** Routing multiple sensor signal lines (e.g., 8 analog or digital sensors) into a single ADC input or hardware serial interface (UART/SPI) on an MCU.
- **Why use this:**
    - **Resource Conservation:** Allows an inexpensive microcontroller with only one ADC channel or one SPI port to sample dozens of inputs sequentially.
    - **Bidirectional/Signal Steering:** A multiplexer physically routes live, dynamic incoming electrical paths to a shared destination based on selection bits.
    - **Why not others:** Decoders only assert binary control lines; they cannot pass arbitrary incoming data signals. ROM/RAM LUTs can only return pre-computed static values from an internal bitcell array—they cannot route live, external input signals.

### 5. Memory as a Look-Up Table (LUT): Direct Digital Synthesis (DDS) Waveform Generation

- **Application:** Phase-to-amplitude conversion in an arbitrary function generator. The address bus receives a running phase counter ($\theta$), and the data bus outputs the pre-calculated 8-bit digital amplitude of $\sin(\theta)$.
- **Why use this:**
    - **Single-Cycle Complex Math:** Calculating non-linear mathematical operations (trigonometry, log scales, complex thermistor calibration curves) in gate logic requires multi-stage hardware multipliers and adders that introduce significant latency. A ROM/RAM solves it in a single memory access cycle ($t_{AA} \approx 10\text{ ns}$).
    - **In-Field Reconfigurability:** Switching from a sine wave to a triangle, square, or arbitrary custom waveform only requires reprogramming the memory contents without redesigning the PCB.
    - **Why not others:** Implementing non-linear trigonometric curves with discrete gates, decoders, or MUXes would require hundreds of discrete packages. An ASIC cannot change its stored function post-fabrication.