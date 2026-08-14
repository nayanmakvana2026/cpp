#include <iostream>
using namespace std;

class state
{
public:
    static int a;

    void fun()
    {
        cout << a;
    }
};

int state::a = 10;

int main()
{
    state obj;
    obj.fun();

    return 0;
}