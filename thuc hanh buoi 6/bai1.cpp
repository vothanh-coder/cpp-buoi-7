#include<iostream>
using namespace std;
int main() {
    int n;
    cout << "nhap n "<< endl;
    cin >> n;
    if (n>0) 
    {
        
    if ( n%2==0)
    {
        cout <<" n duong va chan"<<endl;
    }
    else
    {
        cout <<" n duong va le"<<endl;
    }

    }
    
    else
    {
       
    if (n %2==0)
    {
          cout <<" n la so am va chan"<<endl;
    }
    else
    {
        cout <<" n la so am va le"<<endl;
    }
}
    

    return 0;
}