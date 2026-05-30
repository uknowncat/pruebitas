#include <iostream>
#include <fstream>
using namespace std;
int main(){
    char c;
    fstream archivo("TXTS/ascii.txt",ios::in);
        if(!archivo){
            cout << "no se puede abrir el archivo ascii.txt"<<endl;
        }else{
            cout<<"Salida sin formato: "<<endl;
            archivo >> c;
                while(!archivo.eof()){
                    cout << c;
                    archivo >> c;
                }
            cout<<endl;
            archivo.clear();
            archivo.seekg(0);
            cout<<"Salida con formato: "<<endl;
            archivo.get(c);
                while(!archivo.eof()){
                    cout << c;
                    archivo.get(c);
                }     
        archivo.close();
        }
return 0;
}
