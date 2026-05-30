#include <iostream>
#include <fstream>
using namespace std;
    int main(){
        fstream archivo("TXTS/hola.txt",ios::out);
            if(!archivo){
                cout << "no se puede crear el archivo hola.txt"<<endl;
            }else{
                    archivo << "hola mundo";
            archivo.close();
            }
return 0;
}
