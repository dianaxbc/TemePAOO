# Lab 7 - PAOO

Aplicație demonstrativă în C++ care abordează:
- Supraîncărcarea operatorilor (`copy assignment` și `move assignment` operators)
- Moștenire, funcții virtuale, funcții pur virtuale și interfețe (2 subclase: `Senzor` și `Actuator`)
- Organizarea codului în `namespace` (`SistemMonitorizare`)
- Configurare build cu `CMakeLists.txt`

## Compilare și rulare

```bash
cmake -S . -B build
cmake --build build
./build/src/lab7_app