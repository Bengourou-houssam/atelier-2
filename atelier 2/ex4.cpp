#include<iostream>
using namespace std ;
int main(){
    int n;
    cout<<"donnez la talle de tableau :  ";
    cin>>n;
    
    int* tab = new int[n];

    cout<<"donnez "<<n<<" entiers :  "<<endl;
    for(int i=0;i<n;i++){
        cin>>tab[i];
    }
    int* tabcarre= new int[n];
    for(int i=0;i<n;i++){
        tabcarre[i]=tab[i]*tab[i];
    }
    
    cout<<endl; 
    delete[] tab;
    cout<<"les carres sont les suivants : "<<endl;
    for(int i=0;i<n;i++){  
        cout<<tabcarre[i]<<" ";
    }
    cout<<endl;
    delete[] tabcarre;

    return 0;
}