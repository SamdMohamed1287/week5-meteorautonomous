#include<iostream>
#include<vector>
#include<array>
#include<deque>
#include<algorithm>
using namespace std;

int main()
{
    // it may be wrong
// array<string,3> stooges{std::string("larry"},"moe", std::string("curly"}};

// ============================
array<int,10> arr{{1,2,3,5,5}};
// for(int &val: arr)
// {
//    cout<<val<<" ";
// }
// arr.fill(7.7);
// cout<<endl;
// for(int &val: arr)
// {
//    cout<<val<<" ";
// }
// array<int,5>::iterator it=min_element(arr.begin(), arr.end());
// cout<<*it<<endl;
// auto it2=max_element(arr.begin(),arr.end());
// cout<<*it2<<endl;
// =====================
// auto adjacent= adjacent_find(arr.begin(), arr.end());
// cout<<*adjacent<<endl;
// ======================
vector<int> vec1={1,2,3,4,9,6,6,8,8,4,2};
auto vec2={10,10,10,10,10,10,10,10};
auto it=vec1.begin();
// vec.push_back(int{5});
// vec::insert(it,10);

// ========================
vector<int> vec3;
// transform(vec1.begin(),vec1.end(),vec2.begin(),vec2.end(),back_inserter(vec3),[](int x,int y){return x*y;});
// for(int val: vec3)
// {
//     cout<<val<<" ";
// }

// auto t=find(vec1.begin(),vec1.end(),6);
// if(t!=vec1.end())
// {
//     vec1.insert(t,vec2.begin(),vec2.end());
// }
// else{
//     cout<<"sorry not found"<<endl;
// }

//  for(int val: vec1)
// {
//     cout<<val<<" ";
// }

//  deque<int> d={10,20,30,50,69};
//  for(int val: d)
// {
//     cout<<val<<" ";
// }
//  d.push_back(10);
// d.push_front(1000);
//  for(int val: d)
// {
//     cout<<val<<" ";
// }
// =======================
 vector<int>v{10,24,6,23459,1340,369,2085,2546};
 deque<int> d;
 for(int &val: v)
 {
    if(val%2==0)
    {
        d.push_front(val);
    }
    else{
        d.push_back(val);
    }
 }
  for(int val: d)
{
    cout<<val<<" ";
}

    return 0;
}