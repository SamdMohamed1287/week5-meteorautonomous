// the solution witll be without class to avoid operators troubles
// lessons to know--> OOP makes things pretty musch esier
#include<iostream>
#include<list>
#include<algorithm>
#include<iomanip>
#include<iterator>
using namespace std;


void display( const list<string>  &song, const list<string> &artist, const list<int> &rate)
{
    auto tsong=song.begin();
    auto tartist=artist.begin();
    auto trate=rate.begin();
    cout<<"here is yout incridible play list:- \n";
    while(trate!=rate.end())
    {
        cout<<left;
        
    cout<<setw(20)<<*tsong<<setw(10)<<*tartist<<setw(4)<<*trate<<endl;
      cout<<" --------------------\n";
    tsong++;
    tartist++;
    trate++;
    }
    

}
char choose()
{
// for choosing

    // cout<<"---to remember--\n";
    // cout<<"F - play first song \n";
    // cout<<"N - play next song \n";
    //  cout<<"P - play previous song \n";
    //  cout<<"A - add and play a new song at current location \n";
    // cout<<"L - list the current playlist\n ";
    cout<<"choose action: \n";
    char choise;
    cin>>choise;
    cin.ignore();
    return choise;
}
void welcome()
{
// for choosing
    cout<<"  WELCOME..!\n";
    cout<<"What do you wanna chose for now hmmm ^_^ \n";
    cout<<"F - play first song \n";
    cout<<"N - play next song \n";
     cout<<"P - play previous song \n";
     cout<<"A - add and play a new song at current location \n";
    cout<<"L - list the current playlist\n ";
    
}

void play_first( list<string>  &song,  list<string> &artist, list<int> &rate,char n)
{
    static list<string>:: iterator tsong=song.begin();
    static list<string>::iterator tartist=artist.begin();
    static list<int>::iterator trate=rate.begin();
    
        int i=0;
        switch(n)
    {
        case 'F':
        {
             tsong=song.begin();
            tartist=artist.begin();
             trate=rate.begin();
             cout<<"now on : \n";
        cout<<*tsong<<setw(40)<<*tartist<<setw(10)<<*trate<<endl;
         cout<<setw(10)<<"--------------------\n";
        
        break;
        }
        
        case 'N':
        {
            if(next(tsong)==song.end())
        {
         tsong=song.begin();
         tartist=artist.begin();
         trate=rate.begin();
            cout<<"\nnow on : \n";
         cout<<*tsong<<setw(40)<<*tartist<<setw(30)<<*trate<<endl;
           cout<<setw(10)<<"--------------------\n";
          
        }
        else{
            tsong++;
            tartist++;
            trate++;
            cout<<"\nnow on : \n";
         cout<<*tsong<<setw(40)<<*tartist<<setw(30)<<*trate<<endl;
          
        }
         cout<<setw(10)<<"--------------------\n";
        break;
        }
        case 'P':
        {
             if(tsong==song.begin())
        {
         tsong=prev(song.end());
         tartist=prev(artist.end());
         trate=prev(rate.end()); 
         cout<<"\nnow on : \n"; 
         cout<<*tsong<<setw(40)<<*tartist<<setw(30)<<*trate<<endl;
          
        }
        else
        {
        tsong--;
            tartist--;
            trate--;
            cout<<"\nnow on : \n";
         cout<<*tsong<<setw(40)<<*tartist<<setw(30)<<*trate<<endl;
          
        }
        cout<<setw(10)<<"--------------------\n";
        break;
        }
        
        case 'A':
        {
            // to add the name of the new song
            string new_song;
            cout<<"song name: ";
            getline(cin,new_song);
            // cin.ignore();

            // to add the name of the artist
             string new_artist;
            cout<<"artist name: ";
            getline(cin,new_artist);
            // cin.ignore();
            // to add the rate
             int new_rate;
            cout<<"your rate: ";
           cin>>new_rate;
            
            
            // iterator to find the current location for song list and then insert the place
            // auto it=find(song.begin(),song.end(),*tsong);
            // if(it!=song.end())
            // {
            //     song.insert(it,new_song);
            //     tsong=it;
            // }
            tsong=song.insert(tsong==song.end()? song.end():next(tsong), new_song);

            // iterator to find the current location for artst list and then insert the place
            // auto it1=find(artist.begin(),artist.end(),*tartist);
            // if(it1!=artist.end())
            // {
            //     artist.insert(it1,new_artist);
            //     tartist=it1;
            // }
            tartist = artist.insert(tartist==artist.end()? artist.end():next(tartist), new_artist);
            // iterator to find the current location for rate list and then insert the place
            // auto it2=find(rate.begin(),rate.end(),*trate);
            // if(it2!=rate.end())
            // {
            //     rate.insert(it2,new_rate);
            //     trate=it2;
            // }
            trate = rate.insert(trate == rate.end() ? rate.end() : next(trate), new_rate);
            cout<<"\nnow on : \n";
            cout<<*tsong<<setw(30)<<*tartist<<setw(30)<<*trate<<endl;
              cout<<setw(10)<<"--------------------\n";
             cin.ignore();
            break;
        }
        case 'L':
        {
            display(song, artist, rate);
            cout<<"\nnow on : \n";
            cout<<*tsong<<setw(30)<<*tartist<<setw(30)<<*trate<<endl;
             cout<<setw(10)<<"--------------------\n";
            break;
        }

        
  
    }
    
    
}


int main()
{
    

    list<string> song={"Passionfruit","I loved you first","That’s So True","Eyes Without a Face","Starman","Bohemian Rhapsody",
      "Self care","Radio Gaga"};
    //   auto tsong=song.begin();
      list<string> artist={"DRAKE","JOAN","GRAICE ABRAM","BILLY IDOL","DAVID BOWIE","QUEEN"
        ,"MAC MILLER","QUEEN"};
        // auto tartist=artist.begin();
        list<int> rate={5,5,2,4,5,5,4};
        //  auto trate=rate.begin();
        welcome();
       char n= choose();
      
        //  display(song, artist, rate);
         play_first(song, artist, rate,n);
        while(1)
        {
            n=choose();
            play_first(song, artist, rate,n);
        }


    return 0;
}























// class mylist{
//     // attributes
//     friend ostream &operator<<(ostream &os, const mylist &s)
//     string song;
//     string artist;
//     int rate;
//     public:
//     // for operators
//     mylist(string song,  string artist ,int rate): song{song}, artist{artist}, rate{rate}{}
//     bool operator<(song &other)
//     {
//         return this->song<other.song;
//     }
//     bool operator==(song &other)
//     {
//         return this->song<other.song;
//     }
//     // functions
//     void display(list<mylist> l1);

// }

// mylist ::void display(list<mylist> l1)
// {
//     auto it=l1.begin();
//     cout<<"here is the list: \n";
//     cout<<it->song<<" "<<it->artist<<" "<<it->rate<<endl;
    
// }
// friend ostream &operator(ostream &os, const mylist &t)
// {
//     os<<left;
//     os<<setw(30)<<t.song<<setw(30)<<t.artist<<setw(4)<<endl;
//     return os;
// }
// int main
// {
//     list<mylist> l1={{"Passionfruit", "DRAKE",5 } , {"I loved you first","JOAN",5 },
//     {"That’s So True","GRAICE ABRAM",2 },{"Eyes Without a Face","BILLY IDOL",4 },
//     {"Starman","DAVID BOWIE",5 },{"Bohemian Rhapsody","QUEEN",5 },
//     {"Self care","MAC MILLER",5 }, {"Radio Gaga","QUEEN",5 } };

//     mylist.display(l1);


//     return 0;
// }