#include<iostream>
#include<string>
using namespace std;
int main()
{
     int test_case;
     
     cin>>test_case;
     for(int i=0; i<test_case ; i++)
     { 
        string name;
        cin>>name;
        if(name.size()>10)
        {
            cout<<name[0]<<name.size()-2<<name[name.size()-1]<<endl;
        }
        else{
            cout<<name<<endl;
        }

     }


    return 0;
}
