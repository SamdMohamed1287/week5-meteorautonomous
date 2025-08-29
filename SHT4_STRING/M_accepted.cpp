#include<iostream>
#include<string>
using namespace std;

int main()
{
  long long num, score=0;
  cin>>num;
  string name;
  cin>>name;
  for(long long i=0; i<num; i++)
  {
    if(i==name.size()-1)
    {
      if(name[i]=='X' || name[i]=='Y' || name[i]=='Z')
      continue;
    }

    switch (name[i])
    {
      case 'V':
      {
        score+=5;
        // cout<<"output after V"<<name<<endl;
        break;
      }
      case 'W':
      {
        score+=2;
        // cout<<"output after W"<<name<<endl;
        break;
      }
      case 'X':
      {
        i++;
        
        // cout<<"output after X"<<name<<endl;
        break;
      
      }
      case 'Y':
      {
        i++;
         name.push_back(name[i]);
         num++;
       
        // cout<<"output after Y"<<name<<endl;
        break;
      
      }
      case 'Z':
      {
        if(name[i+1]=='V')
        {score/=5;
            i++;
        }
        else if(name[i+1]=='W')
        {score/=2;
            i++;
        }
       
        // cout<<"output after Z"<<name<<endl;
        break;
      
      }


    }
  }
  cout<<score<<endl;

    return 0;
}
// (name[i+1]=='V' || name[i+1]=='W')&&