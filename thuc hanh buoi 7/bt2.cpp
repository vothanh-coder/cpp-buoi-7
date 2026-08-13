#include<iostream>
using namespace std;
int main() {
    int gio;
    cout <<"nhap gio ";
    cin >>gio;
    if (gio <0 || gio >23)
    {
        cout <<" gio nhap ko hop le "<<endl;
    }
    else if (gio >=5&&gio <=11 )
    {
        cout<<"buoi sang"<<endl;
        }
    else if ( gio >=12 & gio <=13 )
     {
        cout <<"buoi trua"<<endl;
     }
    else if ( gio >=14 &&gio <=17 )
    {
        cout <<"buoi chieu"<<endl;
    }
    else if (gio>= 18 && gio<=22)
    {
        cout <<" buoi toi"<<endl;
    }
    else
    {
        cout <<"nua dem"<<endl;
    }
    return 0;
}