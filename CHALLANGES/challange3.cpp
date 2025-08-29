#include<iostream>
#include<map>
#include<set>
#include<iomanip>
#include<sstream>
#include<fstream>
using namespace std;

// display the word and the count of words in the text(from the video)
void display_words(const map<string,int> &words){
    // setw to set a wedth for each word 
        // right and left for align
    cout<<setw(12)<<left<<"\nword"<<setw(7)<<right<<"count"<<endl;
    cout<<"------------------------------\n";
    for(auto pair:words)
    {
        cout<<setw(12)<<left<<pair.first<<setw(7)<<right<<pair.second<<endl;
    }
}

// display the words and the lines of occurance of the word(from the video)
void display_words(const map<string,set<int>> &words)
{
    cout<<setw(12)<<left<<"\nword"<<"occurance\n";
    cout<<"---------------------------------------------------------\n";
    for(auto pair:words)
    {
        // setw to set a wedth for each word 
        // right and left for align
        cout<<setw(12)<<left<<pair.first<<left<<"[";
        for(auto i:pair.second)
        cout<<i<<" ";
        cout<<"]"<<endl;
    }
}

// for clean string and keeps only the characters(from the video)
string clean_string(const string &s)
{
    string result;
    for(char c:s)
    {
       if(c=='.' || c==',' || c==';' || c==':')
    continue;
    else
        result+=c;
} 
return result;
    }
    
// part1...count the numbe of occurance of a word 
void part1(){
map<string,int>words;
string line; //stores the text line by line
string word; //store the line word by word
ifstream in_file{"words.txt"}; //to open the file in the code

if(in_file.is_open())
{
    // my code
    while(getline(in_file,line))//to sttrem the lines from the file as an input
    {
        
       line= clean_string(line);
        // cout<<line<<endl;
        stringstream ss(line); //to input the line word by word
        while(ss>>word)
        {
            // cout<<word<<endl;
            /*first making every word its number is 0
            if the word is exist [if count==1 then its exist and increase the value]
            */
            words.insert(pair<string,int>(word,0));
            if(words.count(word))
            {
                words[word]+=1;
            }
           
        }
        
        
    }
    display_words(words);
    in_file.close();
    
}
else{
    cerr<<"error opening file\n";
}
}
// part2 shows the line of iccurance
void part2()
{
    map<string,set<int>>words;
    string line; //store file line by line
    string word; //store the line word by word
    int line_num=0; //counter to count the line number
    ifstream in_file{"words.txt"};
    if(in_file.is_open())
    {
        // mycode
         while(getline(in_file,line)) //to sttrem the lines from the file as an input 
            {
        line_num++; //count the current line
       line= clean_string(line);
        // cout<<line<<endl;
        stringstream ss(line);
        while(ss>>word)
        {
            // cout<<word<<endl;
            words.insert(pair<string,set<int>>(word,{}));//initialize the set with no values
            if(words.count(word))
            {
               words[word].insert(line_num);//if word is exist insert the
            }
           
           
        }
        // cout<<endl;
        
        
    }
        in_file.close();
        display_words(words);
    }
    
    else{
        cerr<<"error openning input file\n";
    }
}

int main()
{
    part1();
    part2();

    return 0;
}