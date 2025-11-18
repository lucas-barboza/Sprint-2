#ifndef SYSTEM_H
#define SYSTEM_H

#include <string>

/**
 * @file system.h
 * @brief Cabeçalho da classe System, a unidade fundamental do modelo.
 */

/**
 * @class System
 * @brief Representa um estoque ou variável no modelo de simulação.
 */
class System {
private:
    std::string name;
    double value;

public:
    /**
     * @brief Construtor padrão.
     */
    System();

    /**
     * @brief Construtor com parâmetros.
     * @param name O nome do sistema.
     * @param value O valor inicial do sistema.
     */
    System(const std::string& name, double value = 0.0);
    
    /**
     * @brief Construtor de cópia.
     * @param other O outro objeto System a ser copiado.
     */
    System(const System& other);

    /**
     * @brief Destrutor virtual.
     */
    virtual ~System();

    /**
     * @brief Operador de atribuição.
     * @param other O outro objeto System a ser atribuído.
     * @return Uma referência para este objeto (`*this`).
     */
    System& operator=(const System& other);

    /**
     * @brief Obtém o nome do sistema.
     * @return O nome como uma `std::string`.
     */
    std::string getName() const;

    /**
     * @brief Obtém o valor atual do sistema.
     * @return O valor como um `double`.
     */
    double getValue() const;

    /**
     * @brief Define um novo valor para o sistema.
     * @param value O novo valor a ser definido.
     */
    void setValue(double value);
};

#endif