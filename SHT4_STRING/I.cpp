#include<iostream>
#include<string>
using namespace std;
int main()
{

    string name1,before;
    cin>>name1;
   char swap;
    before=name1;
    for(int i=0,j=name1.size()-1; i<(name1.size()/2); i++,j--)
    {
       swap=name1[i];
       name1[i]=name1[j];
       name1[j]=swap;
        
    }
    if(name1==before)
    {
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO";
    }
    



    return 0;
}
