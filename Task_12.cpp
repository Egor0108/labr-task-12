#include <iostream>
#include <cmath>
using namespace std;
 int main (){
    double a, b, c, t1, t2, D;
    cout << "Выдите коэффиценты a, b, c: ";
    cin >>a>>b>>c;
    D=b*b-4*a*c;
    if (D>0) {t1=(-b-sqrt(D))/(2*a);t2=(-b+sqrt(D))/(2*a);}
    else if (D=0) {t1=(-b)/(2*a);}
    else {cout << "Нет корней ";}
    if (t1>0 && t2>0) {cout << "x1: "<<sqrt(t1)<<" x2 : "<<-sqrt(t1)<<" x3: "<<sqrt(t2)<<" x4: "<<-sqrt(t2);}
    else if (t1>0 && t2<0){cout << "x1: "<<sqrt(t1)<<" x2 : "<<-sqrt(t1);}
    else if (t2>0 && t1<0){cout <<" x3: "<<sqrt(t2)<<" x4: "<<-sqrt(t2);}
    else {cout <<" Нет корней";}
    return 0;

 }



//ax^4 + bx^2 + c = 0; 