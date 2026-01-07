    #include <iostream>
    #include <cmath>
    #include <string>
    #include <stdio.h>

    using namespace std;


    class MyClass {             //the class
        public:                 //acess specific
            int myNum;          //attribute (int variable)
            string myString;    //attribute (string variable)
        private:
            int Year;
        public:
            void myMethod() {
                cout << "Hello World!";
            }
            int mySun (int num1, int num2) { //method/function defined inside the class
                return num1 + num2;
            }
    };

    int main () {
        MyClass myobj;

        //acess attribute and set
        //myobj.year = 2025;
        myobj.myNum = 15;
        myobj.myString = "Some text";

        //print attribute values
        cout << myobj.myNum << "\n";
        cout << myobj.myString;

        myobj.myMethod(); //call the method
        cout << endl << myobj.mySun(2, 3);

    return 0;
    }




