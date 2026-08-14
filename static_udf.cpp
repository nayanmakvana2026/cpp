#include<iostream>
using namespace std;
class employ
{
    public:
        static int add(int a)
        {
            cout<<"sum ==>"<<endl;
            return a++;
        }
        int normal(int a)
        {
            cout<<"normal fun"<<a<<endl;
            return 0;
        }


};
int main()
{
   employ emp;
  employ::add(36);
   emp.normal(36);
   return 0; 
}
