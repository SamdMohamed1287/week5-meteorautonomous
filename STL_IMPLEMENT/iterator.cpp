#include<iostream>
#include<vector>
#include<list>
#include<algorithm>
using namespace std;

int main()
{
//    vector <string> s={"sama", "rana", "hahaha"};
//    vector <string>::reverse_iterator it=s.begin();
// auto it=s.rbegin();
// auto it2=s.begin();

// doesnt work with iterator
//    for(vector <string>::iterator t: s)
//    {
//     cout<<*t;
//    }

// why gives error th reverse iterator
// it=s.rend()-1;
// cout<<*it<<endl;
// cout<<*it2<<endl;
// it--;
// cout<<*it<<endl;
// *it=90;
// cout<<*it;

// while(it!=s.rend())
// {
//     cout<<*it<<endl;
//     it++;
//}

// ==================================
// see later
list<string, string> m={{"sama","rana"},{"tt","r"},{"tret","retgergfv"}};
list<string, string> ::iterator=m.begin();
cout<<*m;


// algorithms
// .
// .
// vector<int> vec{0,1,2,3,7,4,8,3,9};
// auto loc=find(vec.begin(),vec.end(),3);
// cout<<*loc<<endl;
// for(int i=0; i<5; i++)
// {
//     cout<<*loc<<endl;
// }

    return 0;
}