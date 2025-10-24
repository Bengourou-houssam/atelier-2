#include<iostream>
using namespace std ;


int fct1(int n ){
    return(n%2==0);
}

int fct2(int n){
    return(n%3==0);
}

int main(){
    int nombre ;
    cout<<"donnez entier :  ";
    cin>>nombre ;
    if(fct1(nombre)){
        cout<<nombre<<" est un nombre pair "<<endl;
    }
    if(fct2(nombre) ){
        cout<<nombre<<" est un multiple de 3 "<<endl;
    }

    if(fct2(nombre) && fct1(nombre)){
        cout<<nombre<<" est un multiple de 6"<<endl;
    }
    if(!fct1(nombre) && !fct2(nombre)){
        cout<<nombre<<" ni pair ni multiple de 3 ni multiple de 6 "<<endl;
    }
    if(nombre ==0){
        cout<<nombre<<" est nul "<<endl;
    }
    
    return 0;
}