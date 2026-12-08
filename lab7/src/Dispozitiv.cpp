#include "Dispozitiv.hpp"

namespace SistemMonitorizare {

Dispozitiv::Dispozitiv(const char* nume, int id) : id(id) {
    if (nume) {
        this->nume = new char[std::strlen(nume) + 1];
        std::strcpy(this->nume, nume);
    } else {
        this->nume = new char[1]{'\0'};
    }
}

Dispozitiv::~Dispozitiv() {
    delete[] nume;
}

Dispozitiv::Dispozitiv(const Dispozitiv& other) : id(other.id) {
    nume = new char[std::strlen(other.nume) + 1];
    std::strcpy(nume, other.nume);
}

Dispozitiv& Dispozitiv::operator=(const Dispozitiv& other) {
    if (this == &other) {
        return *this;
    }
    delete[] nume;
    id = other.id;
    nume = new char[std::strlen(other.nume) + 1];
    std::strcpy(nume, other.nume);
    return *this;
}

Dispozitiv::Dispozitiv(Dispozitiv&& other) noexcept : nume(other.nume), id(other.id) {
    other.nume = nullptr;
    other.id = 0;
}

Dispozitiv& Dispozitiv::operator=(Dispozitiv&& other) noexcept {
    if (this == &other) {
        return *this;
    }
    delete[] nume;
    nume = other.nume;
    id = other.id;

    other.nume = nullptr;
    other.id = 0;
    return *this;
}

void Dispozitiv::afiseazaStatus() const {
    std::cout << "[Dispozitiv #" << id << "] " << (nume ? nume : "N/A") << "\n";
}

std::ostream& operator<<(std::ostream& os, const Dispozitiv& d) {
    os << "ID: " << d.id << " | Nume: " << (d.nume ? d.nume : "N/A");
    return os;
}

} // namespace SistemMonitorizare