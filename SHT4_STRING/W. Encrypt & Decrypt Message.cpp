#include<iostream>
#include<string>
using namespace std;
int main()
{
    int solve;
    cin>>solve;
    string word;
    cin>>word;
    string original="abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789",
    key="PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
    // cout<<original.size()<<" "<<key.size();
    int test=0;
if(solve==1)
{
    for(int i=0;i<word.size();i++)
    {
        test=original.find(word[i]);
        word[i]=key[test];

    }
}
if(solve==2)
{
    for(int i=0;i<word.size();i++)
    {
        test=key.find(word[i]);
        word[i]=original[test];
    }
}
cout<<word;
    return 0;
}
