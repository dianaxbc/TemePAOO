
#pragma once
#include <string>

namespace SistemMonitorizare {

class IComponenta {
public:
    virtual ~IComponenta() = default;

    // Funcții pur virtuale (interfață)
    virtual void executaActiune() const = 0;
    virtual std::string getTip() const = 0;
};

} // namespace SistemMonitorizare