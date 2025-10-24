#include <iostream>
using namespace std;

//passage par adresse (mehode C)

void incrementer_adresse(int* x) {
    (*x)++;  
}

void permuter_adresse(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

// passage par référence 

void incrementer_ref(int& x) {
    x++;
}

void permuter_ref(int& x, int& y) {
    int temp = x;
    x = y;
    y = temp;
}


int main() {
    int a = 5, b = 10;

    cout << "Avant incrementaion (adresse): a = " << a << endl;
    incrementer_adresse(&a);
    cout << "Apres incrementation(adresse): a = " << a << endl << endl;

    cout << "Avant permutation (adresse): a = " << a << ", b = " << b << endl;
    permuter_adresse(&a, &b);
    cout << "Apres permutation  (adresse): a = " << a << ", b = " << b << endl << endl;

   
    a = 5; b = 10;

    cout << "Avant incrementation (reference): a = " << a << endl;
    incrementer_ref(a);
    cout << "Apres incrementation (reference): a = " << a << endl << endl;

    cout << "Avant permutation (reference): a = " << a << ", b = " << b << endl;
    permuter_ref(a, b);
    cout << "Apres permutation (reference): a = " << a << ", b = " << b << endl;

    return 0;
}
