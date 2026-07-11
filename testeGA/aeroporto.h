//Luiza Rohr Klein

#ifndef AEROPORTO_H
#define AEROPORTO_H

#include <string>
#include "passagem.h"

using namespace std;

class Aeroporto {
    private:
        string nome;
        float totalArrecadado;

public:
    Aeroporto(string nome,
          float totalArrecadado);
    Aeroporto();

    string get_nome();
    float get_totalArrecadado();

    void set_nome(string nome);
    void set_totalArrecadado(float totalArrecadado);

    Passagem compraPassagem(Passageiro passageiro, Viagem viagem);
};

#endif