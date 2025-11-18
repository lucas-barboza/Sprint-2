/**
 * @file main.cpp
 * @brief Ponto de entrada para a execução dos testes unitários.
 */
#include "unit_tests.h"
#include <iostream>

/**
 * @brief Função principal que executa todos os testes unitários em sequência.
 *
 * Esta função chama cada uma das funções de teste unitário (para System, Flow e Model)
 * para verificar o comportamento isolado de cada componente.
 * @return Retorna 0 se todos os testes passarem sem interrupção por 'assert'.
 */
int main() {
    std::cout << "Rodando testes unitarios..." << std::endl;
    testSystem();
    testFlow();
    testModel();
    std::cout << "Todos os testes unitarios passaram!" << std::endl;
    return 0;
}