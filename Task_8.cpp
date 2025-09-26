#include <iostream> 
#include <cmath>
using namespace std;
int main () {
    double x1, y1, x2, y2, x3, y3, a, b, c, s, p, h1, h2, h3, P, m1, m2, m3, bs1, bs2, bs3, ygl1, ygl2, ygl3, ygl1r, ygl2r, ygl3r, r, R, Sr,SR, lr, lR;
    cout << "Введите координаты вершин треугольника: ";
    cin >>x1>>y1>>x2>>y2>>x3>>y3;
    //Длины сторон
a=sqrt((x1-x2)*(x1-x2)+(y1-y2)*(y1-y2));
b=sqrt((x2-x3)*(x2-x3)+(y2-y3)*(y2-y3));
c=sqrt((x3-x1)*(x3-x1)+(y3-y1)*(y3-y1));
//полупериметр и периметр
P=a+b+c;
p=(a+b+c)/2;

//длины высот
h1=2/a*sqrt(p*(p-a)*(p-b)*(p-c));
h2=2*b/sqrt(p*(p-a)*(p-b)*(p-c));
h3=2*c/sqrt(p*(p-a)*(p-b)*(p-c));

//длины медиан
m1=sqrt(2*a*a+2*b*b-c*c)/2;
m2=sqrt(2*a*a+2*c*c-b*b);
m3=sqrt(2*c*c+2*b*b-a*a);
//длины бисектрис
bs1=sqrt(a*b*(a+b+c)*(a+b-c))/a+b;
bs2=sqrt(a*c*(a+c+b)*(a+c-b))/a+c;
bs3=sqrt(b*c*(b+c+a)*(b+c-a))/b+c;
//градусная мера углов
ygl1=acos((b*b+c*c-a*a)/(2*b*c));
ygl2=acos((b*b+a*a-c*c)/(2*b*a));
ygl3=acos((a*a+c*c-b*b)/(2*a*c));
ygl1r=(3.14*ygl1)/180;
ygl2r=(3.14*ygl2)/180;
ygl3r=(3.14*ygl3)/180;
//радиусы окружностей
r=sqrt(p*(p-a)*(p-b)*(p-c))/p;
R=(a*b*c)/(4*sqrt(p*(p-a)*(p-b)*(p-c)));
//площадь
s=p*r;
//площади длины окружностей
Sr=3.14*r*r;
SR=3.14*R*R;
lr=4*3.14*r;
lR=4*3.14*R;
cout <<a<<" "<<b<<" "<<c<<" длины сторон; "<<h1<<" "<<h2<<" "<<h3<<" длины высот; "<<m1<<" "<<m2<<" "<<m3<< " длины медиан; "<<bs1<<" "<<bs2<<" "<<bs3<< " длины биссектрис; "<<ygl1<<" "<<ygl2<<" "<<ygl3<< " углы в градусах; "<<ygl1r<<" "<<ygl2r<<" "<<ygl3r<<" углы в радианах"<<r<<" "<<R<<" радиусы окружностей; "<<Sr<<" "<<SR<<" площади окружностей; "<<lr<<" "<<lR<<" длины окружностей;  ";
return 0;


}