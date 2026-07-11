//Luiza Rohr Klein
#ifndef PASSAGEM_H
#define PASSAGEM_H

#include <string>
#include "viagem.h"
#include "passageiro.h"

using namespace std;

class Passagem {

    private:
        Viagem viagem;
        Passageiro passageiro;
        float valorPassagem;

public:
    Passagem(Viagem viagem,
        Passageiro passageiro,
        float valorPassagem);

    Passagem();

    Viagem get_viagem();
    Passageiro get_passageiro();
    float get_valorPassagem();

    void set_viagem(Viagem viagem);
    void set_passageiro(Passageiro passageiro);
    void set_valorPassagem(int valorPassagem);

    void imprime_info();
};

#endif