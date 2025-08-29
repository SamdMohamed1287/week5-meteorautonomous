#include<iostream>
#include<string>
using namespace std;

int main()
{
  string main;
  getline(cin,main);
  char swap;
  int y=0,c=0;
  for(int i=0; i<=main.size(); i++)
  {
    c++;
    if(main[i]==' '||i==main.size())
    {
       for(int k=i-1 , y=i-c+1 ;y<int((i+(i-c+1)))/2;y++, k--)
       {
        swap=main[y];
        main[y]=main[k];
        main[k]=swap;
       }
      c=0;
    }
    // if(i==main.size())
    // {
        
    //    for(int k=i-1 , y ;y<(i-y)/2;y++, k--)
    //    {
    //     swap=main[y];
    //     main[y]=main[k];
    //     main[k]=swap;
    //    }
    //    y=i+1;
    // }
  }
  cout<<main;
  
    return 0;
}
