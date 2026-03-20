cmake_minimum_required(VERSION 3.13)

set(PICO_BOARD pico2)

# Pico SDK importieren
include(pico_sdk_import.cmake)

project(PicoEigenQpProject C CXX ASM)
set(CMAKE_CXX_STANDARD 17)

# Initialisiere das SDK
pico_sdk_init()

# EIGEN FINDEN: Erlaube Suche auf dem Host-System (wichtig für Cross-Compiling)
set(CMAKE_FIND_ROOT_PATH_MODE_PACKAGE BOTH)
find_package(Eigen3 REQUIRED NO_MODULE)


# Executable erstellen
add_executable(eigenpico main.cpp)


# Verlinken der Bibliotheken
# - Eigen3::Eigen: Header-only, zieht Pfade automatisch
target_link_libraries(eigenpico 
    pico_stdlib
    pico_time 
    Eigen3::Eigen 
)

# Standard-Ausgabe über USB (Serial)
pico_enable_stdio_usb(eigenpico 0)
pico_enable_stdio_uart(eigenpico 1)

# Erzeugt .uf2 Datei für den Pico
pico_add_extra_outputs(eigenpico)
