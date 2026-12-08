#pragma once
#include "IComponenta.hpp"
#include <iostream>
#include <cstring>

namespace SistemMonitorizare {

class Dispozitiv : public IComponenta {
protected:
    char* nume;
    int id;

public:
    Dispozitiv(const char* nume, int id);
    virtual ~Dispozitiv();

    // Copy constructor & Copy assignment operator
    Dispozitiv(const Dispozitiv& other);
    Dispozitiv& operator=(const Dispozitiv& other);

    // Move constructor & Move assignment operator
    Dispozitiv(Dispozitiv&& other) noexcept;
    Dispozitiv& operator=(Dispozitiv&& other) noexcept;

    // Funcție virtuală
    virtual void afiseazaStatus() const;

    // Supraîncărcare operator <<
    friend std::ostream& operator<<(std::ostream& os, const Dispozitiv& d);
};

} // namespace SistemMonitorizare