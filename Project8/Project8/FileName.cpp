#include <iostream>
#include "Newton.h"

int main() {
    std::cout << "Force: " << Newton::force(4, 3) << " N\n";
    std::cout << "Acceleration: " << Newton::acceleration(12, 4) << " m/s^2\n";
    std::cout << "Mass: " << Newton::mass(12, 3) << " kg\n";
    std::cout << "Weight: " << Newton::weight(4) << " N\n";
}
