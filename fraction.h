#ifndef FRACTION_H
#define FRACTION_H

#include <iostream>
#include <stdexcept>


class Fraction {
private:
    int numerator;  
    int denominator;    

    void reduce(); 
    static int gcd(int a,int b);  

public:
    
    Fraction(int num=0, int den=1);
    

    int getNum()const;
    int getDen() const;


    Fraction operator+(const Fraction& other)const;
    Fraction operator- (const Fraction & other)const;
    Fraction operator*(const Fraction & other) const;
    Fraction operator/ (const Fraction& other)const;
    Fraction& operator= (const Fraction &other);
    Fraction operator-()const;

    Fraction operator+ (int value)const;
    Fraction operator - (int value) const;
    Fraction operator*(int value ) const;
    Fraction operator / (int value) const;


    friend Fraction operator+ (int value,const Fraction& f);
    friend Fraction operator-(int value, const Fraction &f);
    friend Fraction  operator * (int value,const Fraction &f);
    friend Fraction operator /(int value, const Fraction&f);
    
    friend std::ostream &operator<< (std::ostream &out,const Fraction& f);

};


#endif