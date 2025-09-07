#include<iostream>
using namespace std;
int main(void)
{
    int a;
    cin >> a;
    cout << &a << endl;
    int *p = &a;
    a++;
    cout << a << endl;
    *p = *p + 10; 
    cout << a << endl;
    double d = 1.1;
    double *p1 = &d;
    cout << p1 << endl;
    cout << &d << endl;




    long long b=1234;
    float c=0.1f;
    long long *p2=&b;
    float *p3=&c;
    











}
