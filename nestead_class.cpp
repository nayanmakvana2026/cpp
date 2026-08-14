#include <iostream>
using namespace std;

class shap
{
public:
    void shapFunction()
    {
        cout << "outer class function" << endl;
    }

    class triangle
    {
    public:
        void triangleFunction()
        {
            cout << "inner class function" << endl;
        }
    };
};

int main()
{
    shap s1;
    s1.shapFunction();

    shap::triangle t1;
    t1.triangleFunction();

    return 0;
}