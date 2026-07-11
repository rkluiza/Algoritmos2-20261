/**
 * Prova do Grau C
 *
 * Nome:Luiza Rohr Klein
 *
 * Substituir Grau: Substituir Grau B
 */

#include <iostream>
#include "doublyLinkedList.h"
#include "staticStack.h"
#include "singlyLinkedList.h"

using namespace std;

const int linha = 3;
const int coluna = 6;

StaticStack<int> fromMatrixToStack(int m[linha][coluna]) {
    StaticStack<int> stack(linha * coluna);

    for (int i = linha - 1; i >= 0; i--) {
        for (int j = coluna - 1; j >= 0; j--) {
            if (m[i][j] >= 0 && m[i][j] % 2 != 0) {
                stack.push(m[i][j]);
            }
        }
    }

    for (int i = linha - 1; i >= 0; i--) {
        for (int j = coluna - 1; j >= 0; j--) {
            if (m[i][j] >= 0 && m[i][j] % 2 == 0) {
                stack.push(m[i][j]);
            }
        }
    }

    return stack;
}

StaticStack<int> accumAux(DNode<int>* current, int soma, int tamanho) {
    if (current == nullptr) {
        StaticStack<int> pilha(tamanho);
        return pilha;
    }

    soma = soma + current->getElement();

    StaticStack<int> pilha = accumAux(current->getNext(), soma, tamanho);
    pilha.push(soma);

    return pilha;
}

StaticStack<int> accum(DoublyLinkedList<int> dl) {
    return accumAux(dl.head, 0, dl.numElements());
}

int main() {
    // Teste da função moveToTheBeginning
    
    DoublyLinkedList<int> lista;

    lista.insertLast(1);
    lista.insertLast(2);
    lista.insertLast(3);
    lista.insertLast(2);
    lista.insertLast(4);
    lista.insertLast(2);
    lista.insertLast(5);

    lista.moveToTheBeginning(2);

    // Teste da função fromMatrixToStack
    
    int matriz[linha][coluna] = {
        { 1, 6, -5, 4, 2, 8 },
        { 9, 10, 0, -1, 3, -7 },
        { -2, 90, -11, 5, 68, 10 }
    };

    StaticStack<int> pilha = fromMatrixToStack(matriz);

    int valor;

    // Teste da função accum
    
    DoublyLinkedList<int> lista2;

    lista2.insertLast(18);
    lista2.insertLast(10);
    lista2.insertLast(3);
    lista2.insertLast(5);

    StaticStack<int> pilha2 = accum(lista2);

    // Teste da função subList

    SinglyLinkedList<int> lista3;
    SinglyLinkedList<int> sub;

    lista3.insertLast(10);
    lista3.insertLast(20);
    lista3.insertLast(30);
    lista3.insertLast(40);
    lista3.insertLast(50);

    int retorno = lista3.subList(1, 3, sub);

    return 0;
}
