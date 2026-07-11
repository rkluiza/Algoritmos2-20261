//Luiza Rohr Klein

#include <iostream>
#include "passageiro.h"

using namespace std;

Passageiro::Passageiro(const string nome, const int idade){
    this -> nome = nome;
    this -> idade = idade;
}

Passageiro::Passageiro(){
    nome = "";
    idade = 0;
}

string Passageiro::get_nome() { 
    return nome;
}

int Passageiro::get_idade() { 
    return idade;
}

void Passageiro::set_nome(string nome) { 
    this->nome = nome; 
}

void Passageiro::set_idade(int idade) { 
    this->idade = idade; 
} 

void Passageiro::imprime_info() {
    cout << "  Passageiro:\n";
    cout << "    Nome: " << nome << "\n";
    cout << "    Idade:  " << idade << "\n";
}
