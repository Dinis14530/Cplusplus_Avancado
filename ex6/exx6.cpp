#include <iostream>
#include <cmath>
#include <string>
#include <stdio.h>

using namespace std;

const int nummodulosprogamacao = 6;
const int nummodulosmatematica = 3;

struct areas {

    string moduloNome [15];
    int moduloNota [15];

};

void mostraModulos (areas x, int numModulos) {
    for (int i = 0; i < numModulos; i++) {
        cout << x.moduloNome[i] << endl;
    }
}

int main(){

    areas notasprogamacao;
    notasprogamacao.moduloNome[0] = "algoritmia";
    notasprogamacao.moduloNome[1] = "estrutura e metodos de progamacaoe";
    notasprogamacao.moduloNome[2] = "c++ - fundamento";
    notasprogamacao.moduloNome[3] = "c++ - avancado";
    notasprogamacao.moduloNome[4] = "java";
    notasprogamacao.moduloNome[5] = "java web";

    notasprogamacao.moduloNota[0] = 17;
    notasprogamacao.moduloNota[1] = 16;
    notasprogamacao.moduloNota[2] = 13;
    notasprogamacao.moduloNota[3] = 17;
    notasprogamacao.moduloNota[4] = 15;
    notasprogamacao.moduloNota[5] = 16;

    areas notasmatematica;
    notasmatematica.moduloNome[0] = "Geometria";
    notasmatematica.moduloNome[1] = "Funcoes Polinomiais";
    notasmatematica.moduloNome[2] = "Estatistica";

    notasmatematica.moduloNota[0] = 13;
    notasmatematica.moduloNota[1] = 16;
    notasmatematica.moduloNota[2] = 15;

    cout << "Modulos De Progamacao" << endl;
    mostraModulos(notasprogamacao, nummodulosprogamacao);

    cout << endl << endl << "Modulos De Matematica" << endl;
    mostraModulos(notasmatematica, nummodulosmatematica);

return 0;
}
