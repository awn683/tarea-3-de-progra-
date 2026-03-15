#include <iostream>
using namespace std;
int main(){
    
    int inicio = 0, fin = 0, res = 0;

    cout<<"Ingrese Tabla Inicial: ";
    cin>>inicio;
    cout<<"Ingrese Tabla Final: ";
    cin>>fin;

    for (int rango = inicio; rango<=fin; rango++){
    cout<<"tabla del "<<rango<<endl;
        for(int i = 1; i <= 10; i++){
        res = rango * i; 
        cout<<rango<<" x "<< i <<" = "<<res<<endl;
        }
        
    }


    system("pause");
}
