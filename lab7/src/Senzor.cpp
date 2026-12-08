#include "Senzor.hpp"

namespace SistemMonitorizare {

Senzor::Senzor(const char* nume, int id, double valoare)
    : Dispozitiv(nume, id), valoareCurenta(valoare) {}

Senzor::Senzor(const Senzor& other)
    : Dispozitiv(other), valoareCurenta(other.valoareCurenta) {}

Senzor& Senzor::operator=(const Senzor& other) {
    if (this != &other) {
        Dispozitiv::operator=(other);
        valoareCurenta = other.valoareCurenta;
    }
    return *this;
}

Senzor::Senzor(Senzor&& other) noexcept
    : Dispozitiv(std::move(other)), valoareCurenta(other.valoareCurenta) {
    other.valoareCurenta = 0.0;
}

Senzor& Senzor::operator=(Senzor&& other) noexcept {
    if (this != &other) {
        Dispozitiv::operator=(std::move(other));
        valoareCurenta = other.valoareCurenta;
        other.valoareCurenta = 0.0;
    }
    return *this;
}

void Senzor::executaActiune() const {
    std::cout << "Senzorul [" << nume << "] citeste valoarea: " << valoareCurenta << "\n";
}

std::string Senzor::getTip() const {
    return "Senzor";
}

void Senzor::afiseazaStatus() const {
    std::cout << "[Senzor #" << id << "] " << nume << " -> Valoare: " << valoareCurenta << "\n";
}

} // namespace SistemMonitorizare