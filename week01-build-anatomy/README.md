# Week 1: C Build Anatomy & Memory Map

This project demonstrates the 4-stage manual compilation pipeline (`gcc -E`, `-S`, `-c`, and linking), out-of-source build automation with `CMake`, and binary symbol/section analysis using `size`, `nm`, and `objdump`.

## Build & Run

```bash
mkdir -p build && cd build
cmake ..
cmake --build .
./app_cmake
```

## Memory Sections Analysis (`size`)

Output of `size build/app_cmake`:

```text
   text    data     bss     dec     hex filename
   1619     604     104    2327     917 ./week01-build-anatomy/build/app_cmake
```

### Symbol Placement Breakdown

| Symbol | File | Section | Placement Reason |
| :--- | :--- | :--- | :--- |
| `main`, `calc_add_scaled`, `calc_get_call_count` | `main.c`, `calc.c` | `.text` | Executable machine instructions (stored in Flash on MCU). |
| `k_base_offset` | `calc.c` | `.rodata` | Read-only constant (`const`), stored in Flash. |
| `g_last_result` | `calc.c` | `.data` | Initialized global variable (`= -1`), initial value stored in Flash and copied to RAM at startup. |
| `g_telemetry_buffer[64]` | `main.c` | `.bss` | Uninitialized global array, zero-initialized in RAM at startup (takes 0 bytes in binary file). |
| `s_call_counter` | `calc.c` | `.bss` | Uninitialized `static` variable, zero-initialized in RAM at startup. |
| `sensor_a`, `sensor_b`, `total` | `main.c` | Stack / Registers | Local function variables allocated dynamically during `main()` execution. |