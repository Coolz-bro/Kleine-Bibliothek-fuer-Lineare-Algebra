 #include"Vektor.h"
 #include "math.h"
 #include <cmath>

 Vektor::Vektor(float x,float y, float z)
 :x(x),
 y(y),
 z(z){}
Vektor Vektor::operator +(const Vektor& v){
    return Vektor(x + v.x, y + v.y, z+ v.z);
}
Vektor Vektor::operator- (const Vektor& v){
    return Vektor(x - v.x, y - v.y, z - v.z);
}

double Vektor:: operator *(const Vektor& v){
    return (x * v.x) + (y * v.y) + (z * v.z);
} // Skalarprodukt

Vektor Vektor:: operator *(const double zahl){
    return Vektor(x * zahl, y * zahl, z * zahl);
} // Skalare Multiplikation


Vektor Vektor::operator^(const Vektor& v){
    return Vektor(
        y * v.z - z * v.y,
        z * v.x - x * v.z,
        x * v.y - y * v.x
    );
} // Kreuzprodukt

void Vektor:: print(){
    std::cout<<"|"<<x<<"|"<<std::endl
            <<"|"<<y<<"|"<<std::endl
            <<"|"<<z<<"|"<<"\n\n";
}

double Vektor:: laenge_von(){
    return wurzel((potenzieren(x,2) + potenzieren(y,2) + potenzieren(z,2)));
}

bool Vektor:: operator ==(const Vektor& v) const {
    return x == v.x && y == v.y && z == v.z;
}

bool Vektor:: operator <(const Vektor& v){
    return x < v.x && y < v.y && z < v.z;
}

bool Vektor:: operator >(const Vektor& v){
    return x > v.x && y > v.y && z > v.z;
}