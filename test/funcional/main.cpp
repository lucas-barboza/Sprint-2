/**
 * @file main.cpp
 * @brief Ponto de entrada para a execução dos testes funcionais.
 */
#include "funcional_tests.h"
#include <iostream>

/**
 * @brief Função principal que executa todos os testes funcionais em sequência.
 *
 * Esta função chama cada um dos testes definidos (Exponencial, Logístico e Complexo)
 * e imprime uma mensagem de sucesso ao final.
 * @return Retorna 0 se todos os testes passarem sem interrupção por 'assert'.
 */
int main() {
    std::cout << "Rodando testes funcionais..." << std::endl;
    exponentialFunctionalTest();
    logisticalFunctionalTest();
    complexFunctionalTest();
    std::cout << "Todos os testes funcionais passaram!" << std::endl;
    return 0;
}