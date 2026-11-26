#include <iostream>
#include <string>
using namespace std;

class cadena{
    private:
        string texto;
    public:
        cadena(string texto = "");
        int longitud();
        cadena operator+(cadena& c);

        friend ostream& operator<<(ostream& os, cadena c);
        friend istream& operator>>(istream& is, cadena& c);
};

cadena :: cadena(string texto) : texto(texto) { 
}

int cadena :: longitud(){
    return texto.length();
}

cadena cadena :: operator+(cadena& c){
    return cadena(texto + c.texto);
}

ostream& operator<<(ostream& os, cadena c){
    os << c.texto;
    return os;
}

istream& operator>>(istream& is, cadena& c){
    getline(is, c.texto);
    return is;
}

int main(){
    cadena s1, s2, s3;

    cout << "Ingrese la primera cadena: ";
    cin >> s1;

    cout << "Ingrese la segunda cadena: ";
    cin >> s2;

    s3 = s1 + s2;

    cout << "Concatenacion: " << s3 << endl;
    cout << "Longitud: " << s3.longitud() << endl;

    return 0;
}