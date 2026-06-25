#pragma once
#include"main.h"

class Vektor{
    private:
        float x;
        float y;
        float z;
    public:
        Vektor(float x,float y, float z);
        Vektor operator +(const Vektor& v);
        Vektor operator -(const Vektor& v);
        double operator *(const Vektor& v); // Skalarprodukt
        Vektor operator *(const double zahl); // Skalarprodukt
        Vektor operator ^(const Vektor& v); // Kreuzprodukt
        bool operator ==(const Vektor& v) const;
        bool operator <(const Vektor& v);
        bool operator >(const Vektor& v);
        
        double betrag();
        void print();
};