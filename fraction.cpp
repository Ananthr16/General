#include "Fraction.h"


int Fraction::gcd(int a,int b) {  
    while (b!=0) { 
        int temp=b;
        b = a %b;
        a=temp;    
    }
    return a<0 ? -a : a;   
}


void Fraction::reduce(){
    int g= gcd(numerator, denominator);
    numerator/=g;  
    denominator /= g;

    if ( denominator < 0 ) {  
        numerator = -numerator;
        denominator=-denominator;
    }
}


Fraction::Fraction(int num , int den ) {  
    if(den==0){
        throw std::invalid_argument( "zero denominator" );
    }
    numerator= num;
    denominator =den;
    reduce();
}


int Fraction::getNum() const { return numerator;}
int Fraction::getDen() const { return denominator; }


Fraction Fraction::operator+(const Fraction& other) const {
    return Fraction(numerator * other.denominator + other.numerator * denominator, 
                    denominator*other.denominator);  
}


Fraction Fraction::operator-(const Fraction& other)const{
    return Fraction(numerator*other.denominator - other.numerator*denominator, denominator * other.denominator);
}


Fraction Fraction::operator*(const Fraction &other) const {return Fraction(numerator*other.numerator,denominator*other.denominator);}


Fraction Fraction::operator/ (const Fraction &other)const{
    if(other.numerator==0){throw std::invalid_argument("zero denominator");}   
    return Fraction(numerator*other.denominator,denominator * other.numerator);
}


Fraction& Fraction::operator= (const Fraction &other){
    if(this != &other) {
        numerator = other.numerator;  denominator= other.denominator;
    }
    return *this;
}


Fraction Fraction::operator-()const { return Fraction(-numerator,denominator); }


Fraction Fraction::operator+(int value) const {
    return Fraction(numerator + value * denominator,denominator);
}


Fraction Fraction::operator- (int value)const{
    return Fraction(numerator - value*denominator, denominator );
}


Fraction Fraction::operator* (int value)const{ return Fraction(numerator*value,denominator); }


Fraction Fraction::operator/ (int value)const{ 
    if(value==0){ throw std::invalid_argument("zero denominator"); }
    return Fraction(numerator,denominator*value);
}


Fraction operator+(int value,const Fraction &f) {return Fraction(value*f.denominator + f.numerator,f.denominator);}


Fraction operator- (int value,const Fraction&f) {
    return Fraction(value*f.denominator - f.numerator, f.denominator);
}


Fraction operator*(int value,const Fraction&f){return Fraction(value*f.numerator,f.denominator);}


Fraction operator /(int value,const Fraction &f) { 
    if(f.numerator==0) {throw std::invalid_argument("zero denominator"); }
    return Fraction(value*f.denominator, f.numerator);
}


std::ostream &operator<< (std::ostream &out,const Fraction& f) {
    if(f.denominator==1){out << f.numerator;}
    else{ out << f.numerator << "/" << f.denominator; }
    return out;
}