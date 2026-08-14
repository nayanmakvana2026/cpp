#include <iostream>
using namespace std;
class Demo
{
public:
    Demo(int a, int b)
    {
        cout << "default argumrnt" << endl
             << a << endl
             << b << endl;
    }
};
int main()
{
    Demo obj(50,90);
    return 0;
}
