#ifndef FLOW_H
#define FLOW_H

#include "system.h"
#include <string>

/**
 * @file flow.h
 * @brief Cabeçalho da classe abstrata Flow, que define o fluxo entre sistemas.
 */

/**
 * @class Flow
 * @brief Classe base abstrata para todos os fluxos do modelo.
 */
class Flow {
private:
    std::string name;
    System* source;
    System* target;

public:
    /**
     * @brief Construtor padrão.
     */
    Flow();

    /**
     * @brief Construtor com parâmetros.
     * @param name O nome do fluxo.
     * @param source O sistema de origem (opcional).
     * @param target O sistema de destino (opcional).
     */
    Flow(const std::string& name, System* source = nullptr, System* target = nullptr);
    
    /**
     * @brief Construtor de cópia.
     * @param other O outro objeto Flow a ser copiado.
     */
    Flow(const Flow& other);

    /**
     * @brief Destrutor virtual.
     */
    virtual ~Flow();

    /**
     * @brief Operador de atribuição.
     * @param other O outro objeto Flow a ser atribuído.
     * @return Uma referência para este objeto (`*this`).
     */
    Flow& operator=(const Flow& other);

    /**
     * @brief Obtém o nome do fluxo.
     * @return O nome como uma `std::string`.
     */
    std::string getName() const;
    
    /**
     * @brief Obtém o sistema de origem.
     * @return Um ponteiro para o sistema de origem.
     */
    System* getSource() const;

    /**
     * @brief Obtém o sistema de destino.
     * @return Um ponteiro para o sistema de destino.
     */
    System* getTarget() const;

    /**
     * @brief Define o sistema de origem.
     * @param source Ponteiro para o sistema de origem.
     */
    void setSource(System* source);

    /**
     * @brief Define o sistema de destino.
     * @param target Ponteiro para o sistema de destino.
     */
    void setTarget(System* target);

    /**
     * @brief Executa a lógica do fluxo para calcular o valor a ser transferido.
     * @return O valor do fluxo calculado para um passo de tempo.
     */
    virtual double execute() = 0;
};

#endif