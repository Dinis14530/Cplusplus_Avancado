#include <iostream>
#include <cmath>
#include <string>
#include <stdio.h>

using namespace std;

// Número de módulos para cada disciplina
const int numModulosProgamacao = 6;
const int numModulosMatematica = 3;
const int numModulosEngles = 3;
const int numModulosPortugues = 3;
const int numModulosEdFisica = 6;
const int numModulosAI = 2;
const int numModulosTIC = 4;
const int numModulosMA = 4;
const int numModulosRedes = 2;
const int numModulosReligiaoMoral = 1;

// Estrutura para armazenar informações sobre cada disciplina
struct areas {
    string moduloNome[15];  // Array para armazenar os nomes dos módulos
    int moduloNota[15];     // Array para armazenar as notas dos módulos
};

// Estrutura para armazenar notas
struct notas {
    int media;  // Média total das notas
};

// Função para mostrar os módulos e suas notas
void mostraModulos(areas x, int numModulos) {
    for (int i = 0; i < numModulos; i++) {
        cout << x.moduloNome[i] << " - " << x.moduloNota[i] << endl;
    }
}

// Função para calcular e mostrar a média das notas de uma disciplina
void mostraMedia(const areas x, int numModulos) {
    int somaNotas = 0;
    for (int i = 0; i < numModulos; i++) {
        somaNotas += x.moduloNota[i];
    }
    float media = somaNotas / (float)numModulos;
    cout << "Media das notas: " << media << endl;
}

// Função para encontrar e mostrar a maior nota de uma disciplina
void mostraMaiorNota(const areas x, int numModulos) {
    int i = 0;
    int maiorNota = x.moduloNota[i];
    for (int j = 1; j < numModulos; j++) {
        if (x.moduloNota[j] > maiorNota) {
            maiorNota = x.moduloNota[j];
        }
    }
    cout << "Maior nota da disciplina: " << maiorNota << endl;
}

// Função para encontrar e mostrar a menor nota de uma disciplina
void mostraMenorNota(const areas x, int numModulos) {
    int menorNota = x.moduloNota[0];

    for (int j = 1; j < numModulos; j++) {
        if (x.moduloNota[j] < menorNota) {
            menorNota = x.moduloNota[j];
        }
    }

    cout << "Menor nota da disciplina: " << menorNota << endl;
}

// Função para encontrar a maior nota entre todas as disciplina
int encontraMaiorNota(const areas todasAreas[], int numAreas, const int numModulosPorArea[]) {
    int maior = todasAreas[0].moduloNota[0];

    for (int i = 0; i < numAreas; i++) {
        for (int j = 0; j < numModulosPorArea[i]; j++) {
            if (todasAreas[i].moduloNota[j] > maior) {
                maior = todasAreas[i].moduloNota[j];
            }
        }
    }
    return maior;
}

// Função para encontrar a menor nota entre todas as disciplina
int encontraMenorNota(const areas todasAreas[], int numAreas, const int numModulosPorArea[]) {
    int menor = todasAreas[0].moduloNota[0];

    for (int i = 0; i < numAreas; i++) {
        for (int j = 0; j < numModulosPorArea[i]; j++) {
            if (todasAreas[i].moduloNota[j] < menor) {
                menor = todasAreas[i].moduloNota[j];
            }
        }
    }
    return menor;
}

// Função para calcular a média geral do curso
float calculaMediaCurso(const areas todasAreas[], int numAreas, const int numModulosPorArea[]) {
    int somaNotas = 0;
    int totalModulos = 0;

    for (int i = 0; i < numAreas; i++) {
        for (int j = 0; j < numModulosPorArea[i]; j++) {
            somaNotas += todasAreas[i].moduloNota[j];
            totalModulos++;
        }
    }
    float mediaCurso = somaNotas / (float)totalModulos;

    return mediaCurso;
}

// Função para encontrar o módulo com a melhor nota dentro de uma disciplina
string encontraModuloMelhorNota(const areas x, int numModulos) {
    int melhorNota = x.moduloNota[0];
    string melhorModulo = x.moduloNome[0];

    for (int i = 1; i < numModulos; i++) {
        if (x.moduloNota[i] > melhorNota) {
            melhorNota = x.moduloNota[i];
            melhorModulo = x.moduloNome[i];
        }
    }

    return melhorModulo;
}



int main(){

    cout << "***********CURSO DE PROGAMACAO OFICINA*************" << endl;
    cout << "*******************DISCIPLINAS*********************" << endl;

    //nome e notas de cada modulo
    areas notasProgamacao;
    notasProgamacao.moduloNome[0] = "algoritmia";
    notasProgamacao.moduloNome[1] = "estrutura e metodos de progamacaoe";
    notasProgamacao.moduloNome[2] = "c++ - fundamento";
    notasProgamacao.moduloNome[3] = "c++ - avancado";
    notasProgamacao.moduloNome[4] = "java";
    notasProgamacao.moduloNome[5] = "java web";

    notasProgamacao.moduloNota[0] = 17;
    notasProgamacao.moduloNota[1] = 16;
    notasProgamacao.moduloNota[2] = 11;
    notasProgamacao.moduloNota[3] = 17;
    notasProgamacao.moduloNota[4] = 15;
    notasProgamacao.moduloNota[5] = 16;

    areas notasMatematica;
    notasMatematica.moduloNome[0] = "Geometria";
    notasMatematica.moduloNome[1] = "Funcoes Polinomiais";
    notasMatematica.moduloNome[2] = "Estatistica";

    notasMatematica.moduloNota[0] = 13;
    notasMatematica.moduloNota[1] = 16;
    notasMatematica.moduloNota[2] = 15;

    areas notasEngles;
    notasEngles.moduloNome [0] = "Eu e o Mundo Profissional";
    notasEngles.moduloNome [1] = "Um Mundo de Muitas Linguas";
    notasEngles.moduloNome [2] = "O Mundo Tecnologico";

    notasEngles.moduloNota [0] = 17;
    notasEngles.moduloNota [1] = 13;
    notasEngles.moduloNota [2] = 10;

    areas notasPortugues;
    notasPortugues.moduloNome [0] = "Modulo 1";
    notasPortugues.moduloNome [1] = "Modulo 2";
    notasPortugues.moduloNome [2] = "Modulo 3";

    notasPortugues.moduloNota [0] = 11;
    notasPortugues.moduloNota [1] = 15;
    notasPortugues.moduloNota [2] = 14;

    areas notasEdFisica;
    notasEdFisica.moduloNome [0] = "Jogos Desportivos Coletivos I";
    notasEdFisica.moduloNome [1] = "Ginastica I";
    notasEdFisica.moduloNome [2] = "Atletismo / Raquetas / Patinagem I";
    notasEdFisica.moduloNome [3] = "Danca I";
    notasEdFisica.moduloNome [4] = "Aptidao fisica";
    notasEdFisica.moduloNome [5] = "Atividades fisicas / contextos e saude I";

    notasEdFisica.moduloNota [0] = 15;
    notasEdFisica.moduloNota [1] = 15;
    notasEdFisica.moduloNota [2] = 17;
    notasEdFisica.moduloNota [3] = 14;
    notasEdFisica.moduloNota [4] = 16;
    notasEdFisica.moduloNota [5] = 18;

    areas notasAI;
    notasAI.moduloNome [0] = "Modulo 1";
    notasAI.moduloNome [1] = "Modulo 2";

    notasAI.moduloNota [0] = 15;
    notasAI.moduloNota [1] = 12;

    areas notasTIC;
    notasTIC.moduloNome [0] = "Pesquisar, filtrar e estruturar informacao ";
    notasTIC.moduloNome [1] = "Organizacao e tratamento de dados";
    notasTIC.moduloNome [2] = "Edicao de som e video";
    notasTIC.moduloNome [3] = "Introducao a modelacao 3D";

    notasTIC.moduloNota [0] = 18;
    notasTIC.moduloNota [1] = 16;
    notasTIC.moduloNota [2] = 15;
    notasTIC.moduloNota [3] = 17;

    areas notasMA;
    notasMA.moduloNome [0] = "Dispositivos e perifericos";
    notasMA.moduloNome [1] = "Sistemas operativos - tipologias";
    notasMA.moduloNome [2] = "Utilitarios";
    notasMA.moduloNome [3] = "Informatica - nocoes basicas";

    notasMA.moduloNota [0] = 12;
    notasMA.moduloNota [1] = 14;
    notasMA.moduloNota [2] = 17;
    notasMA.moduloNota [3] = 15;

    areas notasRedes;
    notasRedes.moduloNome [0] = "Conexoes de rede";
    notasRedes.moduloNome [1] = "Sistemas de rede local";

    notasRedes.moduloNota [0] = 19;
    notasRedes.moduloNota [1] = 15;

    areas notasReligiaoMoral;
    notasReligiaoMoral.moduloNome [0] = "Modulo 1";

    notasReligiaoMoral.moduloNota [0] = 15;

    cout << "\nModulos De Progamacao \n" << endl;
    mostraModulos(notasProgamacao, numModulosProgamacao);
    cout << endl;
    mostraMedia(notasProgamacao, numModulosProgamacao);
    mostraMaiorNota(notasProgamacao, numModulosProgamacao);
    mostraMenorNota(notasProgamacao, numModulosProgamacao);
    cout << "\n---------------------------------------------------";

    cout << endl << endl << "Modulos De Matematica \n" << endl;
    mostraModulos(notasMatematica, numModulosMatematica);
    cout << endl;
    mostraMedia(notasMatematica, numModulosMatematica);
    mostraMaiorNota(notasMatematica, numModulosMatematica);
    mostraMenorNota(notasMatematica, numModulosMatematica);
    cout << "\n---------------------------------------------------";

    cout << endl << endl << "Modulos De Engles \n" << endl;
    mostraModulos(notasEngles, numModulosEngles);
    cout << endl;
    mostraMedia(notasEngles, numModulosEngles);
    mostraMaiorNota(notasEngles, numModulosEngles);
    mostraMenorNota(notasEngles, numModulosEngles);
    cout << "\n---------------------------------------------------";

    cout << endl << endl << "Modulos De Portugues \n" << endl;
    mostraModulos(notasPortugues, numModulosPortugues);
    cout << endl;
    mostraMedia(notasPortugues, numModulosPortugues);
    mostraMaiorNota(notasPortugues, numModulosPortugues);
    mostraMenorNota(notasPortugues, numModulosPortugues);
    cout << "\n---------------------------------------------------";

    cout << endl << endl << "Modulos De Educacao Fisica \n" << endl;
    mostraModulos(notasEdFisica, numModulosEdFisica);
    cout << endl;
    mostraMedia(notasEdFisica, numModulosEdFisica);
    mostraMaiorNota(notasEdFisica, numModulosEdFisica);
    mostraMenorNota(notasEdFisica, numModulosEdFisica);
    cout << "\n---------------------------------------------------";

    cout << endl << endl << "Modulos De Area de Integracao (AI)\n" << endl;
    mostraModulos(notasAI, numModulosAI);
    cout << endl;
    mostraMedia(notasAI, numModulosAI);
    mostraMaiorNota(notasAI, numModulosAI);
    mostraMenorNota(notasAI, numModulosAI);
    cout << "\n---------------------------------------------------";

    cout << endl << endl << "Modulos De Tecnologias Informacao Comunicacao (TIC)\n" << endl;
    mostraModulos(notasTIC, numModulosTIC);
    cout << endl;
    mostraMedia(notasTIC, numModulosTIC);
    mostraMaiorNota(notasTIC, numModulosTIC);
    mostraMenorNota(notasTIC, numModulosTIC);
    cout << "\n---------------------------------------------------";

    cout << endl << endl << "Modulos De Microprocessadores e automacao (MA)\n" << endl;
    mostraModulos(notasMA, numModulosMA);
    cout << endl;
    mostraMedia(notasMA, numModulosMA);
    mostraMaiorNota(notasMA, numModulosMA);
    mostraMenorNota(notasMA, numModulosMA);
    cout << "\n---------------------------------------------------";

    cout << endl << endl << "Modulos De Redes\n" << endl;
    mostraModulos(notasRedes, numModulosRedes);
    cout << endl;
    mostraMedia(notasRedes, numModulosRedes);
    mostraMaiorNota(notasRedes, numModulosRedes);
    mostraMenorNota(notasRedes, numModulosRedes);
    cout << "\n---------------------------------------------------";

    areas todasAreas[] = {notasProgamacao, notasMatematica, notasEngles, notasPortugues, notasEdFisica, notasAI, notasTIC, notasMA, notasRedes, notasReligiaoMoral};
    int numModulosPorArea[] = {numModulosProgamacao, numModulosMatematica, numModulosEngles, numModulosPortugues, numModulosEdFisica, numModulosAI, numModulosTIC, numModulosMA, numModulosRedes, numModulosReligiaoMoral};
    int numAreas = 10;

    int maiorNota = encontraMaiorNota(todasAreas, numAreas, numModulosPorArea);
    int menorNota = encontraMenorNota(todasAreas, numAreas, numModulosPorArea);
    float mediaCurso = calculaMediaCurso(todasAreas, numAreas, numModulosPorArea);

    cout << "\n\n***************************************************" << endl;
    cout << "************RESULTADOS FINAIS DO CURSO*************\n" << endl;
    cout << "A maior nota do curso foi: " << maiorNota << endl;
    cout << "A menor nota do curso foi: " << menorNota << endl;
    cout << "A media do curso foi: " << mediaCurso << endl;

return 0;
}
