#include<iostream>
using namespace std;
int main() {
    int diem ;
    cout<<"nhap diem ";
    cin >>diem ;
    if (diem >=90)
    {
        cout<<"hoc luc xuat sac "<<endl;
    }
    else if (diem >=75)
    {
        cout<<"hoc luc gioi"<<endl;
    }
    else if (diem>=50)
    { 
        cout<<" hoc luc tb "<<endl;
    }
    else
    { 
        cout <<"hoc luc yeu "<<endl;
    }
    return 0;
}