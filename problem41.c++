#include <string>
#include <vector>
#include <iostream>
using namespace std;

string read() {
    string S1;
    cout << "Please Enter Your String?\n";
    getline(cin, S1);
    return S1;
}
vector <string> split(string word,string space){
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
     
           
          return  words; 
    
   
}
string ReverseWordsInString(string S1) {
    vector<string> vString = split(S1, " ");
    string S2 = "";
    
    // Declare iterator
    vector<string>::iterator iter = vString.end();
    
    while (iter != vString.begin()) {
        --iter;
        S2 += *iter + " ";
    }
    
    // Remove the last space
    if (!S2.empty()) {
        S2 = S2.substr(0, S2.length() - 1);
    }
    
    return S2;
}

int main() {
    
    string S1=read();
    
    cout << "\n\nString after reversing words:";
    cout << "\n" << ReverseWordsInString(S1);
    
    system("pause>0");
    return 0;
}