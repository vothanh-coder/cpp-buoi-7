#include <iostream>
using namespace std;
int main () {
    const float Pi =3.14159;
    float R;
    cout << " nhap ban kinh " << endl;
    cin >> R;
     double C= 2 * Pi * R;
     double S= Pi * R * R;
    cout<< " Chu vi hinh tron la " << C << endl;
    cout<< "Dien tich hinh tron la " << S << endl;
    return 0;

}