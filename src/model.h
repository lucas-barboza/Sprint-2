#ifndef MODEL_H
#define MODEL_H

#include "system.h"
#include "flow.h"
#include <vector>

/**
 * @file model.h
 * @brief Cabeçalho da classe Model, o contêiner principal da simulação.
 */

/**
 * @class Model
 * @brief Gerencia e executa a simulação contendo todos os sistemas e fluxos.
 */
class Model {
private:
    std::vector<System*> systems;
    std::vector<Flow*> flows;

public:
    /**
     * @brief Construtor padrão da classe Model.
     */
    Model();

    /**
     * @brief Construtor de cópia.
     * @param other O outro objeto Model a ser copiado.
     */
    Model(const Model& other);

    /**
     * @brief Destrutor virtual.
     */
    virtual ~Model();
    
    /**
     * @brief Operador de atribuição.
     * @param other O outro objeto Model a ser atribuído.
     * @return Uma referência para este objeto (`*this`).
     */
    Model& operator=(const Model& other);

    /**
     * @brief Adiciona um sistema ao modelo.
     * @param system Um ponteiro para o System a ser adicionado.
     */
    void addSystem(System* system);

    /**
     * @brief Adiciona um fluxo ao modelo.
     * @param flow Um ponteiro para o Flow a ser adicionado.
     */
    void addFlow(Flow* flow);

    /**
     * @brief Executa a simulação.
     * @param start Tempo inicial da simulação.
     * @param end Tempo final da simulação.
     * @param step O incremento de tempo a cada passo.
     */
    void run(int start, int end, int step);
};

#endif