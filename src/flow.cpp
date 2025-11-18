/**
 * @file flow.cpp
 * @brief Implementação dos métodos da classe Flow.
 */
#include "flow.h"

Flow::Flow() : name(""), source(nullptr), target(nullptr) {}
Flow::Flow(const std::string& name, System* source, System* target) : name(name), source(source), target(target) {}
Flow::Flow(const Flow& other) : name(other.name), source(other.source), target(other.target) {}
Flow::~Flow() {}
Flow& Flow::operator=(const Flow& other) {
    if (this != &other) {
        name = other.name;
        source = other.source;
        target = other.target;
    }
    return *this;
}
std::string Flow::getName() const { return name; }
System* Flow::getSource() const { return source; }
System* Flow::getTarget() const { return target; }
void Flow::setSource(System* source) { this->source = source; }
void Flow::setTarget(System* target) { this->target = target; }