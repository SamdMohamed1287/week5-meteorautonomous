#include<iostream>
using namespace std;

int main()
{
    string name1,name2;
    char swap;
    cin>>name1>>name2;
    cout<<name1.size()<<" "<<name2.size()<<endl;
    cout<<name1+name2<<endl;
    swap=name1[0];
    name1[0]=name2[0];
    name2[0]=swap;
    cout<<name1<<" "<<name2;

    return 0;
}