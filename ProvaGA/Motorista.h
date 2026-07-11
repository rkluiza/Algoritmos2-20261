//LUIZA ROHR KLEIN

#ifndef MOTORISTA_H
#define MOTORISTA_H

#include <iostream>
#include <string>

using namespace std;

class Motorista {
    private:
        string nome;
        string categoriaHabilitacao;
        double salarioLiquido;
        double salarioBruto;
        double horasTrabalhadasSemana;
    public:
        Motorista(string nome, string categoriaHabilitacao,
        double salarioLiquido, double salarioBruto,
        double horasTrabalhadasSemana);
        Motorista() = default;

        void set_Nome(string nome);
        string get_Nome();

        double get_horasTrabalhadasSemana();
        void set_horasTrabalhadasSemana(double horasTrabalhadasSemana);

        double get_salarioLiquido();
        void set_salarioLiquido(double salarioLiquido);

        double get_salarioBruto();
        void set_salarioBruto(double salarioBruto);

        string get_categoriaHabilitacao();
        void set_categoriaHabilitacao(string categoriaHabilitacao);

        bool excedeJornada(double horasTrabalhadasSemana);
        bool salarioIrregular(double salarioLiquido, double salarioBruto);
        virtual string getInfoEspecifica();
        void imprime_info();
};

#endif