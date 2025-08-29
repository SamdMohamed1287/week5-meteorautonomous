#include<iostream>
#include<string>
#include<stack>
#include<queue>
#include<algorithm>
#include<iomanip>
using namespace std;

bool pall_check(string & word)
{
    int count1=0, count2=0;
    stack<char>s;
    queue<char>q;

    // to set the word for cmparing
    word.erase(remove_if(word.begin(), word.end(),[](char c) {return!isalpha(c); }), word.end());
    transform(word.begin(),word.end(),word.begin(),::toupper);
    // cout<<"after upper "<<word;

    // if strig is banana 
    // stak --> a n n n a b
    // queue --> b a n a n a
    for(char i: word)
    {
        s.push(i);
    }
     for(char i: word)
    {
        q.push(i);
    }

    // while(!s.empty())
    // {
    //     cout<<s.top();
    //     s.pop();
    // }
//we can make the compare only with the string index and the stack
// but i used the queue as a way of implementing
    for(int i=0; i<s.size();i++)
    {
        if(s.top()==word[i])
        count1++;
        
        count2++;
        s.pop();
        q.pop();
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
    cout<<setw(30)<<"the word"<<setw(30)<<"is pal?"<<endl;
    for(string test: name)
    {
        cout<<left;
        cout<<setw(30)<<test<<setw(30)<<pall_check(test)<<endl;
    }
    
    return 0;
}