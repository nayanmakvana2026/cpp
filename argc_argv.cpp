#include <iostream>
using namespace std;

int main(int argc, char *argv[])
{
    cout << "count of argument" << endl;
    cout << "name of file" << argv[0] << endl;
    cout << "list of argument" << endl;

    for (int i = 0; i <= argc; i++)
    {

        cout << i << "==" << argc[i] << endl;
    }
    return 0;
}