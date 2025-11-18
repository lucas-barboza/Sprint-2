/**
 * @file model.cpp
 * @brief Implementação dos métodos da classe Model.
 */
#include "model.h"

Model::Model() {}

Model::Model(const Model& other) {
    // Cópia rasa
    for (auto s : other.systems) {
        systems.push_back(s);
    }
    for (auto f : other.flows) {
        flows.push_back(f);
    }
}

Model::~Model() {}

void Model::run(int start, int end, int step) {
    std::vector<double> flow_values(flows.size());

    for (int t = start; t < end; t += step) {
        for (size_t i = 0; i < flows.size(); ++i) {
            flow_values[i] = flows[i]->execute();
        }

        for (size_t i = 0; i < flows.size(); ++i) {
            Flow* f = flows[i];
            double value = flow_values[i];
            if (f->getSource()) {
                f->getSource()->setValue(f->getSource()->getValue() - value);
            }
            if (f->getTarget()) {
                f->getTarget()->setValue(f->getTarget()->getValue() + value);
            }
        }
    }
}

Model& Model::operator=(const Model& other) {
    if (this != &other) {
        systems.clear();
        flows.clear();  
        for (auto s : other.systems) {
            systems.push_back(s); 
        }
        for (auto f : other.flows) {
            flows.push_back(f);
        }
    }
    return *this;
}

void Model::addSystem(System* system) { 
    systems.push_back(system); 
}

void Model::addFlow(Flow* flow) { 
    flows.push_back(flow); 
}