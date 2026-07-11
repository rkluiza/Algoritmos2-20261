//LUIZA ROHR KLEIN

#include <iostream>
#include "motorista.h"

using namespace std;

Motorista::Motorista(string nome, string categoriaHabilitacao,
    double salarioLiquido, double salarioBruto,
    double horasTrabalhadasSemana) {
        this -> nome = nome;
        this -> categoriaHabilitacao = categoriaHabilitacao;
        this -> salarioLiquido = salarioLiquido;
        this -> salarioBruto = salarioBruto;
        this -> horasTrabalhadasSemana = horasTrabalhadasSemana;
}

string Motorista::get_Nome(){
    return this -> nome;
}

void Motorista::set_Nome(string nome){
    this -> nome = nome;
}

double Motorista::get_horasTrabalhadasSemana(){
    return this -> horasTrabalhadasSemana;
}

void Motorista::set_horasTrabalhadasSemana(double horasTrabalhadasSemana){
    this -> horasTrabalhadasSemana = horasTrabalhadasSemana;
}

double Motorista::get_salarioLiquido(){
    return this -> salarioLiquido;
}

void Motorista::set_salarioLiquido(double salarioLiquido){
    this -> salarioLiquido = salarioLiquido;
}

double Motorista::get_salarioBruto(){
    return this -> salarioBruto;
}

void Motorista::set_salarioBruto(double salarioBruto){
    this -> salarioBruto = salarioBruto;
}

string Motorista::get_categoriaHabilitacao(){
    return this -> categoriaHabilitacao;
}

void Motorista::set_categoriaHabilitacao(string categoriaHabilitacao){
    this -> categoriaHabilitacao = categoriaHabilitacao;
}

bool Motorista::excedeJornada(double horasTrabalhadasSemana){
    if (horasTrabalhadasSemana> 44){
        return true;
    }

    return false;
}

bool Motorista::salarioIrregular(double salarioLiquido, double salarioBruto){
    if(salarioLiquido < salarioBruto*0.7){
        return true;
    }

    return false;
}

string Motorista::getInfoEspecifica(){
    return "";
}
void Motorista::imprime_info(){
    cout << "==== Informações do Motorista ====" << endl;
    cout << "Nome: " << nome << endl;
    cout << "Categoria: " << categoriaHabilitacao << endl;
    cout << "Salario Liquido: " << salarioLiquido << endl;
    cout << "Salario Bruto: " << salarioBruto << endl;
    cout << "Horas trabalhadas na semana: " << horasTrabalhadasSemana << endl;
}



