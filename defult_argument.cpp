#include <iostream>
using namespace std;
int fun(int v,int x,int y=0,int z=0)
{
    return v+x+y+z;
}
int main()
{
    cout<<fun(10,20)<<endl;
    cout<<fun(10,20,30)<<endl;
    return 0;

}
