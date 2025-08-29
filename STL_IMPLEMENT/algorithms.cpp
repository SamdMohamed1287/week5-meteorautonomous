#include<iostream>
#include<vector>
#include<list>
#include<algorithm>
using namespace std;
struct tryy{
    // what is the operator??
void operator()(int x)
{
    cout<<x*x<<endl;
}


};
void sqr(int x)
{
    cout<<x*x<<endl;
}
int main()
{
    tryy square;
    vector<int> v={1,2,3,4,5,6,7,8,9,10};
    for_each(v.begin(),v.begin()+5, square);
    cout<<"=====================\n";
    for_each(v.begin(),v.end(), sqr);
    cout<<"=====================\n";
    for_each(v.begin(),v.begin()+2,[](int x){cout<<x*x<<endl;});
   
    return 0;
}