#pragma once
#include "Dispozitiv.hpp"

namespace SistemMonitorizare {

class Actuator : public Dispozitiv {
private:
    bool activ;

public:
    Actuator(const char* nume, int id, bool activ);
    Actuator(const Actuator& other);
    Actuator& operator=(const Actuator& other);
    Actuator(Actuator&& other) noexcept;
    Actuator& operator=(Actuator&& other) noexcept;

    void executaActiune() const override;
    std::string getTip() const override;
    void afiseazaStatus() const override;
};

} // namespace SistemMonitorizare