//LUIZA ROHR KLEIN

#ifndef RODOVIARIO_H
#define RODOVIARIO_H

#include <iostream>
#include <string>
#include "Motorista.h"

using namespace std;

class Rodoviario: public Motorista {
    private:
        string nomeRota;

    public:
        Rodoviario (string nome, string categoriaHabilitacao,
        double salarioLiquido, double salarioBruto,
        double horasTrabalhadasSemana, string nomeRota);

        string getInfoEspecifica();

        void imprime_info();
    };

#endif