#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main()
{
    string test;
    cin>>test;
    int count1=0,count2=0;
        for(int i=0; i<test.size(); i++)
        {
            if(i==0)
            {
                continue;
            }
            if((test[i-1]!=test[i]) ||(i==test.size()-1) )
            {
                count1++;
            }
        }
        cout<<count1/2<<endl;

    for(int i=0; i<test.size(); i++)
    {
        if(i==0)
        continue;
        if(test[i]==test[i-1])
        {
            count2++;
        }
        else{
            for(int j=i; j<i+count2-1; j++)
            {
                cout<<test[j];
            }
        }
        cout<<" ";
    }
   
    return 0;
}