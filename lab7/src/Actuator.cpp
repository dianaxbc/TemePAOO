#include "Actuator.hpp"

namespace SistemMonitorizare {

Actuator::Actuator(const char* nume, int id, bool activ)
    : Dispozitiv(nume, id), activ(activ) {}

Actuator::Actuator(const Actuator& other)
    : Dispozitiv(other), activ(other.activ) {}

Actuator& Actuator::operator=(const Actuator& other) {
    if (this != &other) {
        Dispozitiv::operator=(other);
        activ = other.activ;
    }
    return *this;
}

Actuator::Actuator(Actuator&& other) noexcept
    : Dispozitiv(std::move(other)), activ(other.activ) {
    other.activ = false;
}

Actuator& Actuator::operator=(Actuator&& other) noexcept {
    if (this != &other) {
        Dispozitiv::operator=(std::move(other));
        activ = other.activ;
        other.activ = false;
    }
    return *this;
}

void Actuator::executaActiune() const {
    std::cout << "Actuatorul [" << nume << "] este " << (activ ? "PORNIT" : "OPRIT") << "\n";
}

std::string Actuator::getTip() const {
    return "Actuator";
}

void Actuator::afiseazaStatus() const {
    std::cout << "[Actuator #" << id << "] " << nume << " -> Stare: " << (activ ? "ON" : "OFF") << "\n";
}

} // namespace SistemMonitorizare