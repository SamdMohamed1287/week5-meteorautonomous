#include<iostream>
#include<string>
using namespace std;

int main()
{

    string name;
    cin>>name;
   int target[5]={0},one=INT_MAX;
    for(int i=0; i<name.size(); i++)
    {
        if(name[i]=='e' ||name[i]=='E')
        {
            target[0]++;
        }
        if(name[i]=='g' ||name[i]=='G')
        {
            target[1]++;
        }
        if(name[i]=='y' ||name[i]=='Y')
        {
            target[2]++;
        }
        if(name[i]=='p' ||name[i]=='P')
        {
            target[3]++;
        }
        if(name[i]=='t' ||name[i]=='T')
        {
            target[4]++;
        }
       
    }
  for (int i=0; i<5; i++)
    {
        if(target[i]<one)
        {
            one=target[i];
        }
    }
cout<<one;
    return 0;
}
