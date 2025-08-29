    #include <string>
    #include <algorithm> // For std::remove
    #include <iostream>
    using namespace std;

    int main() {
//         string str = "Parogramming";
// //     //    std::remove(str.begin(), str.end(), 'g');
// //     //     std::cout << str << std::endl; // Output: Prograing
// // str.erase(5,1);
// // cout<<str;
// ================================================

// sort(str.begin()-1,str.end());
// cout<<str;
// for(int i=0; i<9; i++)
// {
//     cout<<char('a'+i);
// }

// =========================================================
// string test;
//     cin>>test;
//     int count1=0;
//     for(int i=0; i<test.size(); i++)
//         {
//             if(i==0)
//             {
//                 continue;
//             }
//             if((test[i]!=test[i-1]) ||(i=test.size()-1) )
//             {
//                 count1++;
//             }
//         }

string s1="aaccbb", s2="aabbcc";
if(s1>s2)
{
    cout<<"the smallest "<<s2<<endl;
}
else{
    cout<<"the smallest "<<s1<<endl;
}

        return 0;
    }