#include <iostream>
using namespace std;
int main()
{
    int a, b, c;
    cout << "Nhap a,b,c :";
    cin >> a >> b >> c;
    if (a == b) cout << a;
    else cout << "khong la tam giac deu";
    if (a == c) cout << "Tam giac deu";
    else cout << "khong la tam giac deu";
    return 0;
}
