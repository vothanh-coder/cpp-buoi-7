#include <iostream>
using namespace std;
int main () {
    int tuoi;
    double thunhap;
    bool dapung =true ;
    bool kodapung= false;
    cout <<"nhap tuoi: "<<endl;
    cin>> tuoi;
    cout <<"nhap thu nhap: "<<endl;
    cin>>thunhap;
      if (tuoi >=18 && thunhap >=5000000) 
    {
        cout <<" dieu kien dap ung : " << dapung <<endl;
    }
    if (!(tuoi >=18 && thunhap >=5000000))
    {
        cout <<" dieu kien dap ung : " << kodapung <<endl;
    }
    return 0;
}