#include <string>
#include <vector>
#include <iostream>
using namespace std;

string ReadString() {
    string S1;
    cout << "Please Enter Your String?\n";
    getline(cin, S1);
    return S1;
}
void split(string word,string space){
    short possion=0;
    string singleword = "";
     vector <string> words;
    while((possion=word.find(space))!= string::npos){
        singleword=word.substr(0,possion);
        if(!singleword.empty())
        {
           words.push_back(singleword);
        }
        word.erase(0,possion+space.length());
        
        
        
    }
     if(!word.empty())
     {
        words.push_back(word);
     }
     cout << "taken : "<<words.size()<<endl;
   for(string &s:words ){
    cout<<s<<endl;
   }
}
int main(){
    
    split(ReadString()," ");
    system("pause>0");
}