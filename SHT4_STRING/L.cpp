#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main()
{
  
    long long n,q;
    cin>>n>>q;
    string name;
    cin>>name;
    for(int i=0;i<q; i++)
    {
        string type;
        int l,r;
        char o;
        cin>>type;
        if(type=="substr")
        {
            cin>>l>>r;
           
            if(l>r)
            {
                cout<< name.substr(r-1,l-r+1)<<endl;
            }
            else{
                cout<< name.substr(l-1,r-l+1)<<endl;
            }
            
        }
        else if(type=="push_back")
        {
            cin>>o;
            name.push_back(o);
            // cout<<name<<endl;
        }
        else if(type=="print")
        {
            cin>>l;
            cout<<name[l-1]<<endl;
        }
        // cant use switch case cuz its for int and char only
        
        else if(type=="sort"){
            cin>>l>>r;
            
            if(l>r)
            {
               sort(name.begin()+r-1,name.begin()+l);
            }
            else{
                sort(name.begin()+l-1,name.begin()+r);
            }
            // cout<<name<<endl;
        }
         else if(type=="reverse")
         {
            cin>>l>>r;
            if(l>r)
            {
               reverse(name.begin()+r-1,name.begin()+l);
            }
            else{
              reverse(name.begin()+l-1,name.begin()+r);
            }
           
        //    cout<<name<<endl;

         }
          else if(type=="pop_back")
          {
            name.pop_back();
            // cout<<name<<endl;
          }
           else if(type=="front"){
            cout<<name.front()<<endl;
           }
            else if(type=="back"){
                cout<<name.back()<<endl;
            }
             

    }
    return 0;
}
