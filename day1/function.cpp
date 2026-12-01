#include <iostream>
#include "declare.h"
double Add(double a, double b)
{
 double add = a+b;
 std:: cout<<"Addition=" <<add <<std::endl;
 return add;
}
double Sub(double a, double b)
{
 double sub =a-b;
 std:: cout<<"Subtraction=" << sub <<std::endl;
 return sub ;
}
double Mul(double a, double b)
{
 double mul =a*b;
 std:: cout<<"Multiplication=" <<  mul <<std::endl;
 return mul ;
}
double Div(double a, double b)
{
 double div =a/b;
 std:: cout<<"Division=" << div <<std::endl;
 return div ;
}