#include <iostream>
using namespace std;
class private_1
{
private:
    int pri(int a, int b,int c)
    { 
        cout<<"body part of private function"<<endl;

        return a * b * c;
    }

public:
    int pub(int x, int y, int z)
    {
        int c=pri(x,y,z);
    }
};
int main()
{
    private_1 p1;
    cout<<"calling public function ans:"<<p1.pub(23,44,3);
    return 0;
}