#include <iostream>
using namespace std;

class vector{
    private:
    float x;
    float y;

    public:
    vector(float x = 0, float y = 0);

    vector operator+(vector& v);
    vector operator-(vector& v);

    vector operator-();

    friend ostream& operator<<(ostream& os, vector v);
};

vector :: vector(float x, float y) : x(x), y(y) { 
}

//Suma de vectores
vector vector :: operator+(vector& v){
    return vector(x + v.x, y + v.y);
}

vector vector :: operator-(vector& v){
    return vector(x - v.x, y - v.y);
}
vector vector :: operator-(){
    return vector(-x, -y);
}

ostream& operator<<(ostream& os, vector v){
    os << "(" << v.x << ", " << v.y << ")";
    return os;
}

int main(){
    vector v1(3, 1), v2(1, 2), v3;

    cout << "Vector 1: " << v1 << endl;
    cout << "Vector 2: " << v2 << endl;

    v3 = v1 + v2;
    cout << "Suma: " << v3 << endl;

    v3 = v1 - v2;
    cout << "Resta: " << v3 << endl;

    v3 = -v1;
    cout << "Negacion de v1: " << v3 << endl;

    return 0;
}