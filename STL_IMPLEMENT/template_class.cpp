   
    #include <iostream>
    #include <vector>
    using namespace std;
    template<typename T>
    class employer
    {
        private:
        int salary;
        T any;
        public:
        employer(int  /*random*/salary, T/*random*/any):/*random*/salary{salary}, /*random*/any{any}{}
        // void b(int salary, T any): salary{salary}, any{any}
        // {
        //     cout<<"from void "<<salary<<" "<<any;
        // }
        int get_sal()
        {return salary;}
        T get_val()
        {return any;}
    };

    int main() {
        vector<employer<employer<char>>> vec;
        vec.push_back(employer<employer<char>>(100,{100,'s'}));
        vec.push_back(employer<employer<char>>(200,{34,'r'}));
        vec.push_back(employer<employer<char>>(400,{65,'t'}));
        vec.push_back(employer<employer<char>>(100,{'k','h'}));
        for( auto &n:vec)
        {
            cout<<" "<<n.get_sal()<<" "<<n.get_val().get_sal()<<" "<<n.get_val().get_val()<<endl;
        }
        // employer<string> p1{100, "hh"};
        // cout<<p1.get_sal()<<" "<<p1.get_val()<<endl;

        return 0;
    }