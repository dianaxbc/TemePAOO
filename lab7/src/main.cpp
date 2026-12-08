#include <iostream>
#include <vector>
#include <memory>
#include <utility>
#include "Senzor.hpp"
#include "Actuator.hpp"

using namespace SistemMonitorizare;

int main() {
    std::cout << "=== 1. Testare Copy & Move Assignment ===\n";
    Senzor s1("TempMotor", 101, 88.5);
    Senzor s2("TempInterior", 102, 22.0);

    s2 = s1; // Copy assignment
    std::cout << "Dupa copy assignment (s2 = s1): " << s2 << "\n";

    Senzor s3("TempExterior", 103, 14.2);
    s3 = std::move(s1); // Move assignment
    std::cout << "Dupa move assignment (s3 = std::move(s1)): " << s3 << "\n";

    std::cout << "\n=== 2. Testare Polimorfism & Interfata ===\n";
    std::vector<std::unique_ptr<Dispozitiv>> componente;
    componente.push_back(std::make_unique<Senzor>("PresiuneUlei", 201, 3.4));
    componente.push_back(std::make_unique<Actuator>("VentilatorRacire", 301, true));

    for (const auto& comp : componente) {
        std::cout << "Tip: " << comp->getTip() << " | ";
        comp->afiseazaStatus();
        comp->executaActiune();
    }

    return 0;
}