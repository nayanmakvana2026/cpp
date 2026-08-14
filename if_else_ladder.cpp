#include <iostream>
using namespace std;
int main()
{
    int age;
    cout<<"enter your age";
    cin>>age;
     
    if(age>=18&& age<100)
    {
        cout<<"your able to vote";
    }else if(age<18){

        cout<<"your not able to vote";
    }else if(age>=100)
    {
        cout<<"you are over aged";
    }
    else {
        cout<<"invlid age";
    }
    
}

