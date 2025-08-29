#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main()
{
    string sen;
    long long count=0;
    getline(cin,sen);
    int size=sen.size();
    for(long long i=0; i<sen.size();i++)
    {
        if(sen[i]==' ' || sen[i]=='.' || sen[i]=='?' || sen[i]=='!' || sen[i]==',')
        {
            if(i!=0)
            {
                 if( ((sen[i-1]>=65&&sen[i-1]<=90)||(sen[i-1]>=97&&sen[i-1]<=122)))
            {
                count++;
            }
            }
            
        }
        if(i==size-1)
        {
             if((sen[i]>=65&&sen[i]<=90)||(sen[i]>=97&&sen[i]<=122))
        {
            count++;
        }
        }
         
   
    }
   
    cout<<count<<endl;
   
    return 0;
}
