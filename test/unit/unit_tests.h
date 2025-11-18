#ifndef UNIT_TESTS_H
#define UNIT_TESTS_H

/**
 * @file unit_tests.h
 * @brief Declaração das funções de teste unitário para as classes do simulador.
 *
 * Cada função aqui declarada é responsável por testar uma classe específica
 * do núcleo do simulador para garantir seu correto funcionamento isolado.
 */

/**
 * @brief Testa a criação e manipulação da classe System.
 */
void testSystem();

/**
 * @brief Testa a criação e os atributos da classe abstrata Flow.
 */
void testFlow();

/**
 * @brief Testa a criação e a funcionalidade básica da classe Model.
 */
void testModel();

#endif