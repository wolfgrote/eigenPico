// set float or double
#define REAL double

#include <iostream>
#include "pico/stdlib.h"
#include "pico/time.h"

// Eigen
#include <Eigen/Dense>

// Matrixdimensionen:
constexpr uint8_t n = 10;
constexpr uint8_t p = 10;
constexpr uint8_t r = 20;
// Matrizen global im bss-Speicher
Eigen::Matrix<REAL, p*n, r> A;
Eigen::Matrix<REAL, r, p> B;
Eigen::Matrix<REAL, p*n,  p> C;


int main() {
    absolute_time_t startTime, stopTime;
    int64_t diffTime;
    stdio_init_all();
    sleep_ms(5000); // Warten auf Serial-Verbindung
    
    printf("Initialisiere Matrizen mit Random-Werten...\n");
    A.setRandom() ;
    B.setRandom();
    std::cout << "A = " << A << std::endl;
    sleep_ms(5000);
    std::cout << "B = " << B << std::endl;
    sleep_ms(5000);
    while (true) {
        startTime = get_absolute_time();
        for (int i=0; i<9; ++i){ // rechne 10 mal A * B
            C.noalias() = A * B;
        }
        stopTime = get_absolute_time();
        diffTime = absolute_time_diff_us(startTime, stopTime); // Zeit für eine Berechnung
        std::cout << "C = \n" << C << std::endl;
        std::cout << "delta T for A*B = " << diffTime/10 << " mu s" << std::endl;
        sleep_ms(2000);        
    }
}
