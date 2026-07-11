//LUIZA ROHR KLEIN

#ifndef URBANO_H
#define URBANO_H

#include <iostream>
#include <string>
#include "Motorista.h"

using namespace std;

class Urbano: public Motorista {
    private:
        string numeroRegistro;

    public:
        Urbano (string nome, string categoriaHabilitacao,
        double salarioLiquido, double salarioBruto,
        double horasTrabalhadasSemana, string numeroRegistro);

        string getInfoEspecifica();

        void imprime_info();
    };


#endif