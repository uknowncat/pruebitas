#include <iostream>
#include <fstream>
using namespace std;
int main(){
    char c;
    fstream archivo("TXTS/hola.txt",ios::in);
        if(!archivo){
            cout << "no se puede abrir el archivo hola.txt"<<endl;
        }else{
            archivo.get(c);
                while(!archivo.eof()){
                    cout << c;
                    archivo.get(c);
                } 
        archivo.close();
        }
return 0;
}