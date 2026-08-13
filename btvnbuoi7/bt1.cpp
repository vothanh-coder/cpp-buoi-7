#include<iostream>
using namespace std;
int main() {
    float diem;
    cout <<"Nhap diem thi "<<endl;
    cin >>diem;
    if (diem >10|| diem <0)
    {
        cout<<" khong hop le"<<endl;
    }
    else if (diem >=8)
    {
        cout<<"Gioi"<<endl;
    }
    else if (diem >= 6.5)
    {
        cout<<"Kha"<<endl;
    }
    else if (diem >= 5)
    {
        cout <<" Trung binh"<<endl;
    }
    else 
    {
        cout <<"Yeu"<<endl;
    }
    return 0;
}