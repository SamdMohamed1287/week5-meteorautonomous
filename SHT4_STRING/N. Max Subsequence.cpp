#include<iostream>
#include<string>
using namespace std;

int main()
{
    int num;
    cin>>num;
       string test;
       cin>>test;
       int count=0;
       for(int i=0; i<num; i++)
       {
        if(i==0)
        count++;
        else if(i>0)
        {
            if(test[i]!=test[i-1])
            {
                count++;
            }
        }
           }
           cout<<count;

    return 0;
}
