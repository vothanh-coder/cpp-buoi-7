#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"nhap n";
    cin >>n;
    switch (n)
    {
       case 1: cout <<"Pho";  
       break;
       case 2: cout <<"Bun cha";
       break;
       case 3: cout <<"Com tam";
       break;
       defaut :cout <<"thoat";
    }
    return 0;
}