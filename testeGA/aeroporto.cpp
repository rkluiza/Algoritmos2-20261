//Luiza Rohr Klein

#include "aeroporto.h"
#include "passageiro.h"
#include "passagem.h"

#include <iostream>

using namespace std;

Aeroporto::Aeroporto(){
    nome = "";
    totalArrecadado = 0;
}

Aeroporto::Aeroporto(string nome,
        float totalArrecadado) {
    this->nome = nome;
    this->totalArrecadado = 0;
}


string Aeroporto::get_nome() { 
    return nome;
}

float Aeroporto::get_totalArrecadado() { 
    return totalArrecadado; 
}

void Aeroporto::set_nome(string nome) { 
    this->nome = nome;
}

void Aeroporto::set_totalArrecadado(float totalArrecadado) { 
    this->totalArrecadado = totalArrecadado;
}

Passagem Aeroporto::compraPassagem(Passageiro passageiro, Viagem viagem){
    
    int idade = passageiro.get_idade();
    string estado = viagem.get_estadoDestino();
    int quantidadeMaxima = viagem.get_quantidadeMaximaLugares();
    int quantidadeVendida = viagem.get_quantidadeLugaresVendidos();
    int valorPassagem = viagem.get_preco();

    valorPassagem = viagem.verificaPreco(idade, valorPassagem, estado);

    if(quantidadeMaxima > quantidadeVendida){
        viagem.set_quantidadeLugaresVendidos();

        return Passagem(viagem, passageiro, valorPassagem);
    
    } else {

        cout << "Não foi possível comprar a passagem, quantidade máxima atingida" << "\n";
        return Passagem();
    }

}

