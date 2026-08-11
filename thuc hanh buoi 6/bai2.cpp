#include<iostream>
using namespace std;
int main() {
    int diem;
    cout << "nhap diem ";
    cin >> diem;
    if (diem >=0 && diem<=10) 
    {
        cout << "diem thi hop le";
    }
    
    else
    {
       cout <<"diem thi ko hop le";
    }
    return 0;
}