#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{

  string name;
  cin>>name;
  sort(name.begin(),name.end());
  int count=0;
  for(int i=0; i<=name.size();i++)
  {
    if(name[i]==name[i+1])
    {
      count++;
    }
    else{
      count++;
      cout<<name[i]<<" : "<<count<<endl;
      count=0;
    }
  }

  
    return 0;
}
