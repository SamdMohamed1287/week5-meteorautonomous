#include<iostream>
#include<algorithm>
#include<string>

using namespace std;
int main()
{
    string name,split1,split2,concat,sum="";
    cin>>name;
    if(name.size()==1)
    {
      cout<<name;
    }
    else{
       for(int i=0; i<name.size()-1; i++)
    {
        
            split1=name.substr(0,i+1);
            split2=name.substr(i+1,(name.size()-i));
            //  cout<<split1<<" "<<split2<<endl;
            
        
        sort(split1.begin(),split1.end());
        sort(split2.begin(),split2.end());
        //  cout<<"after sorting "<<split1<<" "<<split2<<endl;
        concat=split1.append(split2);
          // cout<<"after concat "<<concat<<endl;
          // cout<<"==========================="<<endl;
      if(i==0)
      {
        sum=concat;
      }
      else{
        if(concat<=sum)
        {
          sum=concat;
        }
      }
          }
          // cout<<"==========================="<<endl;
        cout<<sum<<endl;
    }
   
    

    return 0;
}
// icpcassuit