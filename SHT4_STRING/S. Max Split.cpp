#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main()
{
    string test;
    cin>>test;
   int cl=0, cr=0,count1=0;
   string show="";

        for(int i=0; i<test.size(); i++)
        {
            if(test[i]=='L')
    {
        cl++;
    }
     if(test[i]=='R')
    {
        cr++;
    }
    if(cl==cr)
    {
        count1++;
    }
        }

        cout<<count1<<endl;
        cl=0; cr=0;
 for(int i=0 ; i<test.size(); i++)
 {
    if(test[i]=='L')
    {
        cl++;
        show.push_back(test[i]);
    }
     if(test[i]=='R')
    {
        cr++;
        show.push_back(test[i]);
    }
    if(cl==cr)
    {
        cout<<show<<endl;
        cl=0;
        cr=0;
        show="";
    }
 }
    
   
    return 0;
}