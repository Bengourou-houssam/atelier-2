#include<iostream>
using namespace std ;


void function (){
    static int i=1 ;
    cout<<"appel numero "<<i<<endl;
    i++;
}
int main(){

    function();
    function();
    function();
    function();
    function();
    return 0;
}