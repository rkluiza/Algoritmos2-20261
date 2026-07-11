//Luiza Rohr Klein
#include "viagem.h"
#include <iostream>

using namespace std;

Viagem::Viagem(string cidadeDestino, string estadoDestino,
        float preco, int quantidadeMaximaLugares) {
        this -> cidadeDestino = cidadeDestino;
        this -> estadoDestino = estadoDestino;
        this -> preco = preco;
        this -> quantidadeLugaresVendidos = 0;
        this -> quantidadeMaximaLugares = quantidadeMaximaLugares;
}

Viagem::Viagem(){
    this -> cidadeDestino = "";
    this -> estadoDestino = "";
    this -> preco = 0.0;
    this -> quantidadeLugaresVendidos = 0;
    this -> quantidadeMaximaLugares = 10;
}

string Viagem::get_cidadeDestino() { 
    return cidadeDestino;
}

string Viagem::get_estadoDestino() { 
    return estadoDestino; 
}

float Viagem::get_preco() { 
    return preco; 
}

int Viagem::get_quantidadeLugaresVendidos() { 
    return quantidadeLugaresVendidos; 
}

int Viagem::get_quantidadeMaximaLugares() { 
    return quantidadeMaximaLugares; 
}

void Viagem::set_cidadeDestino(string cidadeDestino) { 
    this -> cidadeDestino = cidadeDestino;
}

void Viagem::set_estadoDestino(string estadoDestino) { 
    this -> estadoDestino = estadoDestino;
}

void Viagem::set_preco(float preco) { 
    this -> preco = preco;
}

void Viagem::set_quantidadeLugaresVendidos() { 
    quantidadeLugaresVendidos += quantidadeLugaresVendidos;
}

void Viagem::set_quantidadeMaximaLugares(int quantidadeMaximaLugares) { 
    this -> quantidadeMaximaLugares = quantidadeMaximaLugares;
}

float verificaPreco(int idade, float valor, string estado){

    float preco = 0;

    if (idade < 5){
        preco = 0;
    }
    else if(idade <= 6 && idade <= 12){
        preco = valor/2;
    }
    else if (idade > 59){
        preco = valor/3;
    } else {
        if (estado == "RS" || estado == "SC" || estado =="PR"){
            preco = (valor*0,85)*100;
        } else {
            preco = valor;
        }
    }

    return preco;
};

void Viagem::imprime_info() {
    cout << "  Viagem:\n";
    cout << "    Cidade Destino: " << cidadeDestino << "\n";
    cout << "    Estado Destino: " << estadoDestino << "\n";
    cout << "    Preço da Passagem: R$" << preco << "\n";
    cout << "    Quantidade de lugares ocupados: " << quantidadeLugaresVendidos << "\n";
    cout << "    Quantidade máxima de lugares: " << quantidadeMaximaLugares << "\n";
}
