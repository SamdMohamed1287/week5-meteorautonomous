#include<iostream>
#include<string>
using namespace std;
int main()
{
    string url;
    getline(cin,url);
    for(int i=0;i<url.size(); i++)
    {
        if(url[i]=='='&&url[i-1]=='e'&&url[i-2]=='m')
        {
            string name;
           name.push_back(i);
            if(url[i]=='&')
            {
                {
                    cout<<"username: "<<name<<endl;
                break;
                }
                
            }
        }
        if(url[i]=='='&&url[i-1]=='d'&&url[i-2]=='w')
        {
            string pwd;
            pwd.push_back(i);
            if(url[i]=='&')
            {
                {
                    cout<<"pwd: "<<pwd<<endl;
                break;
                }
                
            }
        }
         if(url[i]=='='&&url[i-1]=='e'&&url[i-2]=='l'&&url[i-3]=='i')
        {
            string profile;
            profile.push_back(i);
            if(url[i]=='&')
            {
                {
                    cout<<"profile: "<<profile<<endl;
                break;
                }
                
            }
        }
         if(url[i]=='='&&url[i-1]=='e'&&url[i-2]=='l'&&url[i-3]=='o')
        {
            string role;
            role.push_back(i);
            if(url[i]=='&')
            {
                {
                    cout<<"role: "<<role<<endl;
                break;
                }
                
            }
        }
        if(url[i]=='='&&url[i-1]=='y'&&url[i-1]=='e')
        {
            string key;
           key.push_back(i);
            if(url[i]=='&')
            {
                {
                    cout<<"key: "<<key<<endl;
                break;
                }
                
            }
        }

    }
cout<<url.size();

    return 0;
}
