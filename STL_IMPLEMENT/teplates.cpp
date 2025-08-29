#include<iostream>
using namespace std;
template <typename T>
T test(T num1, T num2)
{
    if(num1>num2)
    {cout<<"num1 is the greater ";
        return num1;}
        else{
            cout<<"num2 is the graeter ";
        return num2;
        }
}
template <typename T>
void swap (T num1, T num2)
{
    T p=num1;
    num1=num2;
    num2=p;
    cout<<"after swap "<<num1<<" "<<num2;
}

int main()
{
    // cout<<"the test "<<test1<<endl;
    // cout<<test1<<endl;

   cout<< test<int> (10,20);
   cout<<endl;
   
    cout<< test<char> (10,20.4);
    swap("rana","sama");
    
   

    return 0;
}