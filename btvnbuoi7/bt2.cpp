#include<iostream>
using namespace std;
int main() {
    int a,b,c;
    cout<<" nhap a ";
    cin >>a;
    cout<<" nhap b ";
    cin >>b;
    cout<<" nhap c ";
    cin >>c;
    cout <<((a>b)?((a>c)?a:c):((b>c)?b:c));
    return 0;
}
    