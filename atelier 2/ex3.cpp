#include<iostream>
using namespace std ;


int fct1(int n ){
    return(n%2==0);
}

int fct2(int n){
    return(n%3==0);
}

int main(){
    int tableau[10];
    int *ptr =tableau;
    //formalisme pointeur
    
     cout<<"donnez 10 entiers :  "<<endl;
    for(int i=0;i<10;i++){
        cin>>*(ptr+i);
    }
    cout<<"voici les elements du tableu "<<endl;
    for(int i=0;i<10;i++){  
        cout<<*(ptr+i)<<" ";
    }
    cout<<endl;
    int max = *ptr;
    int min = *ptr;
    for(int i=1;i<10;i++){
        if(*(ptr+i)>max){
            max=*(ptr+i);}
             if(*(ptr+i)<min){
            min=*(ptr+i);
        }  
    }
    cout<<"le maximum est : "<<max<<endl;
    cout<<"le minimum est : "<<min<<endl; 


    /* formalisme tableau

    cout<<"donnez 10 entiers :  "<<endl;
    for(int i=0;i<10;i++){
        cin>>tableau[i];
    }
    cout<<"voici les elements du tableu "<<endl;
    for(int i=0;i<10;i++){
        cout<<tableau[i]<<" ";
    }
    cout<<endl;
    int max=tableau[0];
    int min=tableau[0];
    for(int i=1;i<10;i++){
        if(tableau[i]>max){
            max=tableau[i];}
             if(tableau[i]<min){
            min=tableau[i];
        }  
    }
    cout<<"le maximum est : "<<max<<endl;
    cout<<"le minimum est : "<<min<<endl; */


    
    return 0;
}