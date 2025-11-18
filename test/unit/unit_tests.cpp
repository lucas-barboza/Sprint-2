/**
 * @file unit_tests.cpp
 * @brief Implementação dos testes unitários para as classes do simulador.
 */
#include "unit_tests.h"
#include "../../src/system.h"
#include "../../src/flow.h"
#include "../../src/model.h"
#include <cassert>

/**
 * \copydoc testSystem()
 */
void testSystem() {
    System s("Teste", 50.0);
    assert(s.getName() == "Teste");
    assert(s.getValue() == 50.0);
    s.setValue(60.0);
    assert(s.getValue() == 60.0);
}

/**
 * \copydoc testFlow()
 */
void testFlow() {
    System s1("S1", 100.0);
    System s2("S2", 0.0);
    
    /**
     * @class TestFlow
     * @brief Classe de fluxo local usada apenas para o teste da classe Flow.
     */
    class TestFlow : public Flow {
    public:
        TestFlow(const std::string& name, System* source, System* target) : Flow(name, source, target) {}
        double execute() override { return 10.0; }
    };

    TestFlow f("F1", &s1, &s2);
    assert(f.getName() == "F1");
    assert(f.getSource() == &s1);
    assert(f.getTarget() == &s2);
}

/**
 * \copydoc testModel()
 */
void testModel() {
    Model m;
    System s1("S1", 100.0);
    m.addSystem(&s1);
    m.run(0, 10, 1); // Apenas verifica se roda sem erro
}