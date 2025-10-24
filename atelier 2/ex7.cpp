#include<iostream>
using namespace std ;

void echange (char &x,char &y){
    char temp ;
    temp = x ;
    x = y ;
    y = temp ;
}

void permutation (char tab[], int n){
    if (n==1){
        cout << tab << endl ;
    }
    else {
        for (int i=0 ; i<n ; i++){
            echange (tab[i], tab[n-1]) ;
            permutation (tab, n-1) ;
            echange (tab[i], tab[n-1]) ;
        }
    }
}
int main (){
    char tab[100] ;
    cout << "Entrer une chaine de caractere: " ;
    cin >> tab ;
    int n = 0 ;
    while (tab[n] != '\0'){
        n++ ;
    }
    permutation (tab, n) ;
    return 0 ;
}