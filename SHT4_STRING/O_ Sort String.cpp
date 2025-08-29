
    #include <iostream>
    #include<string>
    using namespace std;

    int main() {
     int size;
     cin>>size;
    
     int sort[26]={0};
     char trick;
    
     for(int i=0 ;i<size; i++)
     {
        cin>>trick;
        sort[trick-'a']++;


     }
     for(int i=0; i<26; i++)
     {
        if(sort[i]>0)
        {
            for(int j=0; j<sort[i];j++)
        {
            
            cout<<char('a'+i);
        }
        }
        
     }

        return 0;
    }