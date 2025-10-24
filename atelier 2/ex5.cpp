#include<iostream>
using namespace std ;
int main(){
   int a= 10;
   int &ref_a = a ;
   int* ptr_a = &a ;
    cout<<"la valeur de a est : "<<a<<endl; 
    cout<<"l'adresse de a est : "<<&a<<endl;
    cout<<"la valeur de ref_a est : "<<ref_a<<endl;
    cout<<"l'adresse de ref_a est : "<<&ref_a<<endl;
    cout<<"la valeur de ptr_a est : "<<*ptr_a<<endl;
    cout<<"l'adresse de ptr_a est : "<<ptr_a<<endl;

    
    return 0;
}