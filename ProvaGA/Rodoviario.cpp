//LUIZA ROHR KLEIN

#include <iostream>
#include "Rodoviario.h"
#include "Motorista.h"

using namespace std;

Rodoviario::Rodoviario(string nome, string categoriaHabilitacao,
    double salarioLiquido, double salarioBruto,
    double horasTrabalhadasSemana, string nomeRota) 
    : Motorista(nome,categoriaHabilitacao, salarioLiquido, salarioBruto, horasTrabalhadasSemana) {
        this -> nomeRota = nomeRota;
}

string Rodoviario::getInfoEspecifica(){
    string texto = "Rota: " + nomeRota;
    return texto;
}

void Rodoviario::imprime_info(){
    cout << "==== Informações do Motorista Rodoviario ====" << endl;
    Motorista::imprime_info();
    Rodoviario::getInfoEspecifica();

}
