#include<iostream>
#include<string>
#include<deque>
#include<algorithm>
#include<iomanip>
using namespace std;

bool pall_check(string & word)
{
    int count1=0, count2=0;
    deque<char>d1;

    // cout<<"before  "<<word<<endl;

    // one way (got google help)
    // i used remove alone or erase alone and gave unpredicted behaviour
    word.erase(remove_if(word.begin(), word.end(),[](char c) {return!isalpha(c); }), word.end());
    
    // different way (gives error)
    // auto it=remove_if(word.begin(), word.end(),
    // [](char c){return (c<'A') ||(c>'z') || (c>'Z'&&c<'a');});
    // cout<<"after erase "<<j<<endl;

    // different way (gives error)
    // auto it=::erase_if(word,[](char c){ return isalpha(c)==0;});
    // cout<<word<<endl;
    
    transform(word.begin(),word.end(),word.begin(),::toupper);
    // cout<<"after upper "<<word;
    for(char i: word)
    {
        d1.push_front(i);
    }
   
    for(int i=0; i<d1.size();i++)
    {
        if(d1[i]==word[i])
        count1++;
        count2++;
    }
    if(count1==count2)
    {
        return true;
    }
    else
    {
        return false;
    }
}



int main()
{
    string name[]={"aa","ab","abb","abba","A santa at NASA", "Radar", 
        "a man, a plan, a cat, a ham , a yak,ayam, a hat, a canal-panama!"};
   cout<<left;
    cout<<setw(30)<<"the word"<<setw(10)<<"is pal?"<<endl;
    for(string test: name)
    {
        cout<<left;
        cout<<setw(30)<<test<<setw(10)<<pall_check(test)<<endl;
    }
    
    return 0;
}