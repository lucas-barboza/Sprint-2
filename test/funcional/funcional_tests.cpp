/**
 * @file funcional_tests.cpp
 * @brief Implementação dos testes funcionais e das classes de fluxo concretas.
 */
#include "funcional_tests.h"
#include <cassert>
#include <cmath>
#include <iostream>

/**
 * \copydoc Exponential::Exponential(std::string, System*, System*)
 */
Exponential::Exponential(std::string name, System* source, System* target)
    : Flow(name, source, target) {}

/**
 * \copydoc Exponential::execute()
 */
double Exponential::execute() {
    return 0.01 * getSource()->getValue();
}

/**
 * \copydoc Logistical::Logistical(std::string, System*, System*)
 */
Logistical::Logistical(std::string name, System* source, System* target)
    : Flow(name, source, target) {}

/**
 * \copydoc Logistical::execute()
 */
double Logistical::execute() {
    return 0.01 * getTarget()->getValue() * (1 - getTarget()->getValue() / 70.0);
}

/**
 * \copydoc Complex::Complex(std::string, System*, System*)
 */
Complex::Complex(std::string name, System* source, System* target)
    : Flow(name, source, target) {}

/**
 * \copydoc Complex::execute()
 */
double Complex::execute() {
    return 0.01 * getSource()->getValue();
}

/**
 * \copydoc exponentialFunctionalTest()
 */
void exponentialFunctionalTest() {
    Model* model = new Model();
    System* pop1 = new System("pop1", 100.0);
    System* pop2 = new System("pop2", 0.0);
    Flow* exponential = new Exponential("Exponential", pop1, pop2);

    model->addSystem(pop1);
    model->addSystem(pop2);
    model->addFlow(exponential);
    model->run(0, 100, 1);

    assert(std::abs(pop1->getValue() - 36.6032) < 0.0001);
    assert(std::abs(pop2->getValue() - 63.3968) < 0.0001);

    delete exponential;
    delete pop2;
    delete pop1;
    delete model;
}

/**
 * \copydoc logisticalFunctionalTest()
 */
void logisticalFunctionalTest() {
    Model* model = new Model();
    System* p1 = new System("pop1", 100.0);
    System* p2 = new System("pop2", 10.0);
    Flow* logistical = new Logistical("Logistical", p1, p2);

    model->addSystem(p1);
    model->addSystem(p2);
    model->addFlow(logistical);
    model->run(0, 100, 1);

    assert(std::abs(p1->getValue() - 88.2167) < 0.0001);
    assert(std::abs(p2->getValue() - 21.7833) < 0.0001);

    delete logistical;
    delete p2;
    delete p1;
    delete model;
}

/**
 * \copydoc complexFunctionalTest()
 */
void complexFunctionalTest() {
    Model* model = new Model();
    System* sys1 = new System("sys1", 100.0);
    System* sys2 = new System("sys2", 0.0);
    System* sys3 = new System("sys3", 100.0);
    System* sys4 = new System("sys4", 0.0);
    System* sys5 = new System("sys5", 0.0);

    Flow* f = new Complex("f", sys1, sys2);
    Flow* r = new Complex("r", sys2, sys5);
    Flow* t = new Complex("t", sys2, sys3);
    Flow* g = new Complex("g", sys1, sys3);
    Flow* u = new Complex("u", sys3, sys4);
    Flow* v = new Complex("v", sys4, sys1);

    model->addSystem(sys1);
    model->addSystem(sys2);
    model->addSystem(sys3);
    model->addSystem(sys4);
    model->addSystem(sys5);
    model->addFlow(f);
    model->addFlow(r);
    model->addFlow(t);
    model->addFlow(g);
    model->addFlow(u);
    model->addFlow(v);
    model->run(0, 100, 1);

    assert(round((sys1->getValue() - 31.8513) * 10000) == 0);
    assert(round((sys2->getValue() - 18.4003) * 10000) == 0);
    assert(round((sys3->getValue() - 77.1143) * 10000) == 0);
    assert(round((sys4->getValue() - 56.1728) * 10000) == 0);
    assert(round((sys5->getValue() - 16.4612) * 10000) == 0);

    delete v;
    delete u;
    delete g;
    delete t;
    delete r;
    delete f;
    delete sys5;
    delete sys4;
    delete sys3;
    delete sys2;
    delete sys1;
    delete model;
}