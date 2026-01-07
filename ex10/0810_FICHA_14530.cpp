//Pedro Dinis Pinto Azevedo 14530
#include <iostream>
#include <cmath>
#include <string>
#include <stdio.h>
#include <fstream>

using namespace std;

struct Veiculo {

    string tipoDeVeiculo;
    string marca;
    string modelo;
    string matricula;
    int ano;
};

void colocarDadosMenu (Veiculo&x1) {

    x1.tipoDeVeiculo = "Carro";
    x1.marca = "BMW";
    x1.modelo = "i8";
    x1.matricula = "23-FG-73";
    x1.ano = 2020;
}
void colocarDadosProf (Veiculo&x2) {

    x2.tipoDeVeiculo = "Carrinha de Mercadorias";
    x2.marca = "Volkswagen";
    x2.modelo = "Polo 1.2 TDI";
    x2.matricula = "00-OX-11";
    x2.ano = 2014;
}
void veiculoMaisNovo (Veiculo&x1, Veiculo&x2) {

    if (x1.ano > x2.ano) {

        cout << x1.tipoDeVeiculo;
        cout << x1.marca;
        cout << x1.modelo;
        cout << x1.matricula;
        cout << x1.ano;

    } else if (x1.ano < x2.ano) {

        cout << x2.tipoDeVeiculo;
        cout << x2.marca;
        cout << x2.modelo;
        cout << x2.matricula;
        cout << x2.ano;
    }
}
void mostraDados(Veiculo&x1, Veiculo&x2) {

}

int main(){

    int maisNovo;
    int dados;

    string meuVeiculo, profVeiculo;

    //veiculoMaisNovo(profVeiculo, meuVeiculo);
    cout << veiculoMaisNovo;
    cout << "\n\nA minha AutoAvaliacao deste modulo e: 14";

    return 0;
}
