#include <iostream>
using namespace std;
main () {
    int nam;
    cout<<"nhap nam bat ki: ";
    cin >> nam;
    if ( (nam %4==0 && nam %100!=0)|| nam %400==0) 
    { 
        cout <<"day la nam nhuan"<<endl;
    }
    else
{ 
    cout <<"day khong phai nam nhuan"<<endl;
}
return 0;
}