#include <iostream>
using namespace std;
main () {
float diem;
cout <<"hay nhap diem ";
cin >> diem;
string khuvuc ;
cout <<"nhap khu vuc ";
cin >> khuvuc;
if (diem >=20)
{
if (khuvuc=="KV1")
{
cout<<"diem thi cua ban la "<< diem+0.75;
}
if (khuvuc=="KV2")
{
    cout<<"diem thi cua ban la " <<diem +0.5;
}

if (khuvuc!= "KV1" && khuvuc != "KV2")
{
    cout<<"diem cua ban la " <<diem;
}
}
else 
{
    cout <<"khong du dieu kien xet tuyen";
}

return 0;
}



