#include<iostream>
#include<vector>
#include<list>
#include<algorithm>
using namespace std;
 class employer
    {
        private:
         string name;
        double salary;
 
        public:
       
       void chname(string namee){name=namee;}
        void set_slry(double);
         double chslry(double, double);
         
        //  constructors
         employer()
       :  employer {"p",1300}
         {
             cout<<"no args delegation\n";
             cout<<name<<" "<<salary<<"\n";
         }
                
         employer(string l)
         : employer {"jjjj", 1347}
         {
             cout<<"1 args delegation \n";
             cout<<name<<" "<<salary<<"\n";
         }

         employer(string m, double sal)
        : name{m}, salary{sal} 
         {
             cout<<"2 args initial \n";
             cout<<name<<" "<<salary<<"\n";
         }
         
         
    };    



int main()
{
    
//   vector<employer> n{{"sama",400},{"rana", 4978},{"hossam",17594}};
//   for person object should use operatoe fun in c++
//   auto loc=find(n.begin(), n.end(), employer{"sama",400});
//   if(loc!=n.end())
//   {
//     cout<<"found "<<endl;
//   }
//   else{
//     cout<<"not found "<<endl;
//   }

//   =================================
//    vector<int> l={1,7,4,8,0,5,2,7,9,5,2,5};
//    int num=count_if(l.begin(), l.end(), [](int x){return x>=5;});
//    cout<<num<<endl;

// ============================

    return 0;
}