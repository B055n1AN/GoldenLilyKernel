# GoldenLily Kernel for Redmi A2 / A2+ (`water` / `cloud`)

**Kernel Version:** Linux `4.19.304` (ARM64)  
**SoC:** MediaTek Helio G36 (`MT6765`)  
**Maintainer:** [B055nian](https://github.com/B055n1AN/B055n1AN)

---

## Features & Bring-Up Details

- **Architecture:** Full 64-bit (`arm64`) kernel support for Redmi A2 / A2+ (`water` / `cloud`)
- **Display & Touch:** Native support for `ft8722` and `ili9882n` DSI panels & touch controllers
- **Audio & Speaker SmartPA:** `MT6357` PMIC audio codec + FourSemi `FS1599` SmartPA (`0x34`) with calibrated LINEOUT speaker gain curve
- **Camera Subsystem:**
  - **Rear:** SmartSens `sc800cs` (8MP) + `CN3927AF` VCM autofocus driver + `VCAMA` power regulator sequencing
  - **Front:** Samsung `s5k5e9` (5MP)
- **GPU & Power Management:** PowerVR `GE8320` (`rgx doma m1.13ED5776728`) with `gpufreq` DVFS, `schedutil` CPU governor, and MediaTek PPM thermal management
- **Memory & Storage:** `zstd` ZRAM compression support (`CONFIG_ZRAM`, `CONFIG_CRYPTO_ZSTD`) tuned for 2GB/3GB RAM variants
- **Optimizations:** Stripped heavy kernel debug/tracer overhead (`DEBUG_INFO`, `FTRACE`, `FUNCTION_TRACER`, `DYNAMIC_FTRACE`) for lower overhead and faster boot

---

## How to Build

### Prerequisites
- Clang toolchain (`clang`, `lld`, `llvm-ar`, `llvm-nm`, `llvm-objcopy`, `llvm-objdump`, `llvm-strip`)
- GNU `aarch64-linux-gnu-` binutils / cross-compiler

### Compilation
```bash
export ARCH=arm64
export SUBARCH=arm64

make ARCH=arm64 CC=clang CROSS_COMPILE=aarch64-linux-gnu- goldenlily_water_defconfig
make ARCH=arm64 CC=clang CROSS_COMPILE=aarch64-linux-gnu- \
     KBUILD_BUILD_USER=B055nian \
     KBUILD_BUILD_HOST=GoldenLily \
     KBUILD_BUILD_VERSION=1 \
     KCFLAGS="-Wno-error=strict-prototypes" \
     -j$(nproc) Image.gz
```

The compiled kernel image will be generated at:
`arch/arm64/boot/Image.gz`

---

## Disclaimer
Flash at your own risk. Always keep a backup of your stock `boot.img` before flashing custom kernels.
