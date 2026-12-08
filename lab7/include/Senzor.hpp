#pragma once
#include "Dispozitiv.hpp"

namespace SistemMonitorizare {

class Senzor : public Dispozitiv {
private:
    double valoareCurenta;

public:
    Senzor(const char* nume, int id, double valoare);
    Senzor(const Senzor& other);
    Senzor& operator=(const Senzor& other);
    Senzor(Senzor&& other) noexcept;
    Senzor& operator=(Senzor&& other) noexcept;

    void executaActiune() const override;
    std::string getTip() const override;
    void afiseazaStatus() const override;
};

} // namespace SistemMonitorizare