#include <iostream>
#include <fstream>
#include <string>
using namespace std;
    int main(){
        string y[30];
        int i=0;
        int x=0;
        cout<<"Ingrese la cantidad de nombres y apellidos a registrar: ";
        cin>>x;
        cin.ignore();
        for (i=0;i<x;i++){
        cout<<"Ingrese nombre y apellido del estudiante: ";
        getline(cin,y[i]);
        }
        fstream archivo("TXTS/alumnos.txt",ios::out);
            if(!archivo){
                cout << "no se puede crear el archivo hola.txt"<<endl;
            }else{
                for (i=0;i<x;i++){
                    archivo <<y[i]<<endl;
                    }
            archivo.close();
            }
return 0;
}
