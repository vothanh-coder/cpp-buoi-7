#include<iostream>
using namespace std;
int main() {
    int n;
    cout <<"nhap diem ";
    cin >>n;
    switch (n)
    {
        case 4: cout <<"diem A";
        break;
        case 3 : cout <<"diem B";
        break;
        case 2 : cout <<" diem C";
        break;
        case 1 : cout <<" diem D";
        break;
        case 0 : cout <<" diem F";
        break;
        default :cout <<"diem ko hop le";
    }
    return 0;
}
