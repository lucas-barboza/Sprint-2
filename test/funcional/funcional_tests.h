#ifndef FUNCTIONAL_TESTS_H
#define FUNCTIONAL_TESTS_H

#include <string>
#include "../../src/model.h"
#include "../../src/system.h"
#include "../../src/flow.h"

/**
 * @file funcional_tests.h
 * @brief Cabeçalho para os testes funcionais e definição das classes de fluxo concretas.
 */

/**
 * @brief Executa o teste funcional de um modelo com crescimento exponencial.
 */
void exponentialFunctionalTest();

/**
 * @brief Executa o teste funcional de um modelo com crescimento logístico.
 */
void logisticalFunctionalTest();

/**
 * @brief Executa o teste funcional de um modelo complexo com múltiplos sistemas e fluxos.
 */
void complexFunctionalTest();

/**
 * @class Exponential
 * @brief Implementação de um fluxo com crescimento exponencial.
 *
 * A taxa de fluxo é calculada como uma porcentagem do valor do sistema de origem.
 * Fórmula: `valor = 0.01 * sistema_origem->getValue()`
 */
class Exponential : public Flow {
public:
    Exponential(std::string name, System* source, System* target);
    ~Exponential() {}
    double execute() override;
};

/**
 * @class Logistical
 * @brief Implementação de um fluxo com crescimento logístico.
 *
 * A taxa de fluxo leva em conta a "capacidade de suporte" de um sistema,
 * sendo influenciada pelo valor do sistema de destino.
 * Fórmula: `valor = 0.01 * sistema_destino->getValue() * (1 - sistema_destino->getValue() / 70.0)`
 */
class Logistical : public Flow {
public:
    Logistical(std::string name, System* source, System* target);
    ~Logistical() {}
    double execute() override;
};

/**
 * @class Complex
 * @brief Implementação de um fluxo para o teste complexo.
 *
 * Neste cenário de teste específico, o fluxo complexo se comporta de forma idêntica
 * ao fluxo Exponencial, com a taxa dependendo do sistema de origem.
 * Fórmula: `valor = 0.01 * sistema_origem->getValue()`
 */
class Complex : public Flow {
public:
    Complex(std::string name, System* source, System* target);
    ~Complex() {}
    double execute() override;
};

#endif