// the solution witll be without class to avoid operators troubles
#include<iostream>
#include<map>
#include<algorithm>
#include<string>
#include<iterator>
using namespace std;


int main()
{
    // initialize a map
    map<string,string> m1={{"sama","mohamed"},{"rana","mohamed"}};

    // cout<<m1.begin()<<endl;
    // add a pair in map
    pair<string, string> p={"give","more"};
    m1.insert(p);
    // add a pair
    m1.insert(make_pair("k","t"));
    return 0;
}

   