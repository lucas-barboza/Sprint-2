/**
 * @file system.cpp
 * @brief Implementação dos métodos da classe System.
 */
#include "system.h"

System::System() : name(""), value(0.0) {}
System::System(const std::string& name, double value) : name(name), value(value) {}
System::System(const System& other) : name(other.name), value(other.value) {}
System::~System() {}
System& System::operator=(const System& other) {
    if (this != &other) {
        name = other.name;
        value = other.value;
    }
    return *this;
}
std::string System::getName() const { return name; }
double System::getValue() const { return value; }
void System::setValue(double value) { this->value = value; }