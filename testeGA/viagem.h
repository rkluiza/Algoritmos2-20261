// Luiza Rohr Klein

#ifndef VIAGEM_H
#define VIAGEM_H

#include <string>

using namespace std;

class Viagem {

    private:
        string cidadeDestino;
        string estadoDestino;
        float preco;
        int quantidadeLugaresVendidos;
        int quantidadeMaximaLugares;

    public:
        Viagem();

        Viagem(string cidadeDestino, string estadoDestino,
        float preco, int quantidadeMaximaLugares);

        string get_cidadeDestino();
        string get_estadoDestino();
        float get_preco();
        int get_quantidadeLugaresVendidos();
        int get_quantidadeMaximaLugares();

        void set_cidadeDestino(string cidadeDestino);
        void set_estadoDestino(string estadoDestino);
        void set_preco(float preco);
        void set_quantidadeLugaresVendidos();
        void set_quantidadeMaximaLugares(int quantidadeMaximaLugares);

        float verificaPreco(int idade, float valor, string estado);

        void imprime_info();

};

#endif