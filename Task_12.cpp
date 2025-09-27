#include <iostream>
#include <cmath>
using namespace std;
 int main () {
    double a, b, c, t1, t2, D, D1, x1, x2, D2, x3, x4;
    cout << "Выдите коэффиценты a, b, c: ";
    cin >>a>>b>>c;
    D=b*b-4*a*(c-2*a);
    if (D>0) {t1=(-b-sqrt(D))/(2*a); t2=(-b+sqrt(D))/(2*a);}
    else if (D==0) {t1=-b/(2*a);}
    else if (D<0) {cout<< "Нет корней ";}
    //x² - (t1/t2)x + 1 = 0
    D1=t1*t1-4;
    if (D1>0) {x1=(t1-sqrt(D1))/(2); x2=(t1+sqrt(D1))/(2); cout<<" "<<x1<<" "<<x2;}
    else if (D1==0) {x1=(t1)/(2); cout<<"  "<<x1;}
    
    D2=t2*t2-4;
    if (D1>0) {x3=(t2-sqrt(D2))/(2); x4=(t2+sqrt(D2))/(2); cout<<"  "<<x3<<"  "<<x4;}
    else if (D2==0) {x3=(t2)/(2); cout<<"  "<<x3;}
    
    return 0;
 
}
    

 



// ax^4 + bx^3 + cx^2 + bx + a = 0; 