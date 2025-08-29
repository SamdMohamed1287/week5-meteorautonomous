#include<iostream>
#include<string>
using namespace std;

int main()
{
  string test, base="hello";
  cin>>test;
   int count=0,j=0;
  for(int i=0; i<test.size();i++)
  {
    if(test[i]==base[j])
    {
      j++;
      count++;
    }
    if(count==base.size())
    {
      break;
    }

  }
  if(count==base.size())
    {
      cout<<"YES"<<endl;
    }
    else
    {
      cout<<"NO"<<endl;
    }

    return 0;
}
// (name[i+1]=='V' || name[i+1]=='W')&&