#include<iostream>
using namespace std;
class dyn
{

public:
    dyn(int x, int y)
    {
        cout << "enter value" << endl;
        cout << x+y;
    }
};
int main()
{
    int a, b;
    cout << "enter value of a==>" << endl;
    cin >> a;
    cout << "enter value of b==>" << endl;
    cin >> b;
    dyn obj(a, b);
    return 0;
};
