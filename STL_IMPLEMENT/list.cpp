#include<iostream>
#include<list>
#include<algorithm>
using namespace std;
template<typename T>
void display( list<T> &p)
{
    auto it=p.begin();
    for( auto f: p)
    {
        cout<<f<<" ";
    }
    cout<<endl;
}

int main()
{
    list<int> l={1,2,3,4,5,6,8};
    auto it=find(l.begin(),l.end(),*l.begin());
    cout<<*it<<endl;
cout<<"========================\n";
    l.resize(6);
    display(l);
cout<<"========================\n";
    l.resize(11);
    display(l);
cout<<"========================\n";
    l.insert(it,9);
    display(l);
cout<<"========================\n";
    list<int> l2={100,200,300};
    auto it1=find(l.begin(),l.end(),4);
    l.insert(it1,l2.begin(),l2.end());
    display(l);
cout<<"========================\n";

    return 0;
}