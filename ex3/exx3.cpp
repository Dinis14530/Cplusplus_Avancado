    #include <iostream>
    #include <cmath>
    #include <string>
    #include <stdio.h>

    using namespace std;

    class Matematica { //nome da class

        //atributos
        private:
            int num1, num2; //atributos privados

        //metodo GET e SET
        public:
            void setNum1(int x) {
                this -> num1 = x;
            }
            int getNum1(int x) {
                return this -> num1;
            }

        //metodos
        public:
            int somar (int numX, int numY) {
                return numX + numY;
            }
            int subtrair (int numX, int numY) {
                return numX - numY;
            }
            int multiplicar (int numX, int numY) {
                return numX * numY;
            }
            float dividir (int numX, int numY) {
                return ((float) numX / (float) numY);
            }
    };


    int main () {

        Matematica myobj;

        obj.setNum1 (5);
        cout << obj.getNum1() << endl;

        /*
        cout << "soma = " << myobj.somar (5, 2) << endl;
        cout << "divisao = " << myobj.subtrair (5, 2) << endl;
        cout << "multiplicao = " << myobj.multiplicar (5, 2) << endl;
        cout << "dividisao = " << myobj.dividir (5, 2) << endl << endl;
        */

        //forma de chamar um metodo diretamnte da classe
        //sem ter objeto da classe

        Matematica::somar;

    return 0;
    }




