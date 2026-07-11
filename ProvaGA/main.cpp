//Luiza Rohr Klein

#include <iostream>
#include "Motorista.h"
#include "Rodoviario.h"
#include "Urbano.h"

using namespace std;

int main() {

    string nome, categoria, numeroRegistro, tipo;
    double salarioLiquido, salarioBruto;
    int horas;

     Motorista* motoristas[5];


    for (int i = 0; i < 5; i ++){
        cout << "---------- " << "MOTORISTA" << i + 1 << " ---------";
        
        cout << "Digite o nome do motorista: " << endl;
        cin >> nome;

        cout << "Digite o salario liquido do motorista: " << endl;
        cin >> salarioLiquido;

        cout << "Digite o salario bruto do motorista: " << endl;
        cin >> salarioBruto;

        cout << "Digite a quantidade de horas trabalhadas do motorista: " << endl;
        cin >> horas;

        cout << "Digite a categoria do motorista: " << endl;
        cin >> categoria;

        cout << "Digite o tipo do motorista: " << endl;
        cin >> tipo;

        if (tipo == "urbano") {
            cout << "Digite o numero de registro: " << endl;
            cin >> numeroRegistro;

            motoristas[i] = new Urbano(nome, categoria,
                salarioLiquido, salarioBruto,
                horas, numeroRegistro);
        };

         if (tipo == "rodoviario") {
            cout << "Digite o nome da rota: " << endl;
            cin >> numeroRegistro;

            motoristas[i] = new Rodoviario(nome, categoria,
                salarioLiquido, salarioBruto,
                horas, numeroRegistro);
        };

        cout << "============================" << endl;
        motoristas[i] -> imprime_info();
        cout << "============================" << endl;

    }

    for (int i = 0; i < 5; i ++){
        if (motoristas[i] -> excedeJornada(motoristas[i] -> get_horasTrabalhadasSemana())){
            cout << "Este motorista está com horas excedidas" << endl;
            cout << motoristas[i] -> get_Nome() << endl;
            cout << motoristas[i] -> getInfoEspecifica() << endl;
            cout << "============================" << endl;
        }

        if (motoristas[i] -> salarioIrregular(motoristas[i] -> get_salarioLiquido(), motoristas[i] -> get_salarioBruto())){
            cout << "Este motorista está com o salario irregular" << endl;
            cout << motoristas[i] -> get_Nome() << endl;
            cout << motoristas[i] -> getInfoEspecifica() << endl;
            cout << "============================" << endl;
        }
    }

    return 0;
}