# eigenPico

Integration of **Eigen** C++ linear algebra library for **Raspberry Pi Pico2** (RP2350).

## First step

### Dependencies
* [Raspberry Pi Pico SDK](https://github.com/raspberrypi/pico-sdk)
* [Eigen](https://libeigen.gitlab.io/)

### Installation & Build
```bash
git clone https://github.com/wolfgrote/eigenPico
cd eigenPico
mkdir build && cd build
cmake ..
make
