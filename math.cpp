#include"math.h"
#include<iostream>
#include<cmath>
#include"Vektor.h"

double wurzel(double x){
    double  a = 1;
    double b = 0 ;
    
    if(x == 0){
        return 0 ;
    }

    if(x<0){
        return -1;
    }
    
    while (a != b){
        b = x/a; 
        a = (a+b)/ 2; // Formel
        if(std::round(a*100)/100 == std::round(b*100)/100){// Für den Fall, dass die Zahlen nicht exakt gleich sind.
            break;
        }
    }
    
    return b;
}


double potenzieren(double basis, float expo){
    double erg = 1;
    if(expo == 0){
        return 1;
    }
    if(expo == 0.5){
       return wurzel(basis);
    }
    for(int i= 0; i < abs(expo); ++i){
        erg *= basis ;
    }

    if(expo < 1){
        erg = 1/erg;
    }
  
    return erg;
}

double sigma(int begin, int ende, double zahl){
    double erg = 0;
    for (int i = begin; i < ende; i++){
        erg+=zahl;
    }
    return erg ;
}

double log(double basis, double erg,int &n){
    int min = -6; // Minimaler Exponent
    int max = 6;  // Maximaler Exponent

    while (min <= max) { // Hier vermeidet man, dass min über max geht z.B min = 7, aber der maximale Exponent ist 6
        int mid = min + (max - min) / 2; // Hier rechnet man einen möglichen Exponenten
        double wert = potenzieren(basis, mid); // Man holt den Wert des Potenzierens
        if (wert == erg)
            return mid;

        if (wert < erg)
            min = mid + 1;
        else
            max = mid - 1;
        ++n;
    }
    return 0;
}



float Schnittwinkel( Vektor v,  Vektor w){
    return acos((v * w)/(v.betrag() * w.betrag()));
}


bool sindSenkrecht( Vektor v,  Vektor w){
   return (v * w) == 0 ;
}