#include<iostream>
#include<string>
using namespace std;

int main()
{
   long long test_case;
   cin>>test_case;
   for(long long i=0; i<test_case; i++)
   {
    string name1,name2;
    cin>>name1>>name2;
    if(name1.size()>name2.size())
    {
       for(long long j=0; j<name1.size();j++)
    {
        if(j>=name2.size())
        {
            cout<<name1[j];
        }
        else{
            cout<<name1[j]<<name2[j];
        }
        
    } 
    }
    else{
        for(long long j=0; j<name2.size();j++)
    {
        if(j>=name1.size())
        {
            cout<<name2[j];
        }
        else{
            cout<<name1[j]<<name2[j];
        }
        
    } 
   
    }
     cout<<endl;
   }
    return 0;
}
// anime love

/*
3
gvmmrado     ieeoenmre
 gvmmradmore     ieeoen
 aieoe   nmlve
*/
// giveme moreand more
// gvmmrado     ieeoenmre
// gvmmradmore     ieeoen
// aieoe   nmlve