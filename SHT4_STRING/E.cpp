#include<iostream>
using namespace std;

int main()
{
    string name;
    int sum=0;
    cin>>name;
    for(int i=0; i<name.size(); i++)
    {
        name[i]-=48;
        sum+=name[i];
    }
    cout<<sum;

    return 0;
}