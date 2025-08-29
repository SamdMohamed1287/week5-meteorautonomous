// gave an error that the aray name gave error 
#include<iostream>
using namespace std;
template<int n>
class arrayy
{
private:
int size{n};
int arr[n];
// iterators -> things i didnt know yet
friend ostream &operator<<(ostream & os , arrayy<n> & arr)
{
   os<<"[";
for(auto &val :arr.arr)
{
    os<<val<<" ";
}
os<<"]"; 
return os;
}


public:
 arrayy()=default;
arrayy (int val1)
{
    for(auto &val: arr)
    {
        val=val1;
    }

}
void fill(int content)
{
    for(int &x : arr)
    {
     x=content;
    }
}
};
int main()
{
    arrayy <5> nums;
    cout<<" the nums are "<<nums<<endl;
    nums.fill(6);
    cout<<"nums after fill "<<nums<<endl;


    return 0;
}