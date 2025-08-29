#include<iostream>
#include<string>
using namespace std;
int main()
{
int test_case,count;
cin>>test_case;
for(int i=0; i<test_case; i++)
{
    count=0;
    string name;
    cin>>name;
    for(int j=0; j<name.size()-2; j++)
    {
        if((name[j]=='1'&&name[j+1]=='0'&&name[j+2]=='1')||(name[j]=='0'&&name[j+1]=='1'&&name[j+2]=='0'))
        {
            count++;
       
    }
    }

    if(count>0)
    {
            cout<< "Good"<<endl;
        }
         if(count==0){
            cout<< "Bad"<<endl;
        }

}
    return 0;
}
