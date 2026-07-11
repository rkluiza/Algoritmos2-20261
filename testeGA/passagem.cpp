//Luiza Rohr Klein
#include "passagem.h"
#include <iostream>

using namespace std;

Passagem::Passagem(Viagem viagem, Passageiro passageiro,
    float valorPassagem) {
        this -> viagem = viagem;
        this -> passageiro = passageiro;
        this -> valorPassagem = valorPassagem;
}

Passagem::Passagem(){
}

Viagem Passagem::get_viagem() { 
    return viagem;
}

Passageiro Passagem::get_passageiro() { 
    return passageiro;
}

float Passagem::get_valorPassagem() { 
    return valorPassagem;
}

void Passagem::set_viagem(Viagem viagem) { 
    this->viagem = viagem; 
}

void Passagem::set_passageiro(Passageiro passageiro) { 
    this->passageiro = passageiro; 
}

void Passagem::imprime_info() {
    cout << "  Passagem:\n";
    viagem.imprime_info();
    passageiro.imprime_info();
    cout << "    Valor:  " << valorPassagem << "\n";
}
