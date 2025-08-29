#include<iostream>
#include<string>
using namespace std;
int main()
{
     string name;
     
     getline(cin,name);
     for (int i=0; i<name.size();i++)
     {
        if(name[i]==',')
        {
            cout<<" ";
        }
        if(name[i]>=65 && name[i]<=90)
        {
             cout<<char(name[i]+32);

        }
        if(name[i]>=97 && name[i]<=122)
        {
             cout<<char(name[i]-32);

        }
     }

    return 0;
}
