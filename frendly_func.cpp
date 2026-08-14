#include <iostream>
using namespace std;
class friendly_cls
{
public:
    int a, b;

public:
    void setData(int x, int y)
    {
        a = x;
        b = y;
    }
    void getData()
    {
        cout << "a==>" << a << endl;
        cout << "b==>" << b << endl;
    }
    friend void frd(friendly_cls obj)
    {
        cout << "sum ==>" << obj.a + obj.b;
    }
};
int main()
{
    friendly_cls obj;
    obj.a = 300;
    obj.b = 220;
    obj.setData(obj.a, obj.b);
    obj.getData();
    frd(obj);
    return 0;
}