//LUIZA ROHR KLEIN

#include <iostream>
#include "Urbano.h"
#include "Motorista.h"

using namespace std;

Urbano::Urbano(string nome, string categoriaHabilitacao,
    double salarioLiquido, double salarioBruto,
    double horasTrabalhadasSemana, string numeroRegistro)
        : Motorista(nome,categoriaHabilitacao, salarioLiquido,
            salarioBruto, horasTrabalhadasSemana)  {
        this -> numeroRegistro = numeroRegistro;
}

string Urbano::getInfoEspecifica(){
    string texto = "Registro: U-" + numeroRegistro;
    return texto;
}

void Urbano::imprime_info(){
    cout << "==== Informações do Motorista Urbano ====" << endl;
    Motorista::imprime_info();
    cout << "Registro: U-" + numeroRegistro << endl;

}



