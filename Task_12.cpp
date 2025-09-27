#include <iostream>
#include <cmath>
using namespace std;
 int main () {
    double p, q, D, a , b, x, x1, x2, x3, d, e;
    cout << "Введите чему равны коэфиценты p q: ";
    cin >>p>>q;
    D=pow(q/2,2)+pow(p/3,3);
    if (D>0) {a=cbrt(-q/2+sqrt(D));
b=cbrt(-q/2-sqrt(D));
x=a+b;
cout << "Корень равен: "<<x;}
    else if (D==0) {a = cbrt(-q / 2.0);
    x1=2*a;
x2=-a;
cout << "корни равны: "<<x1<<" "<<x2;}
    else {d =sqrt(-pow(p/3,3));
    e= acos(-q/(2*d));
x1 = 2*cbrt(d)*cos(e/3);
x2 = 2*cbrt(d)*cos((e+2*M_PI)/3.0);
x3 = 2*cbrt(d)*cos((e+4*M_PI)/3.0);
cout << " Корни равны: "<<x1<<" "<<x2<<" "<<x3;}
return 0;
    }


    