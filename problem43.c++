#include <string>
#include <vector>
#include <iostream>
using namespace std;

string read(string massage) {
    string S1;
    cout << "\n"<<massage;
    getline(cin, S1);
    return S1;
}
string lowerLetter(string word){
    for(int x=0 ;x<=word.length();x++){
        word[x]=tolower(word[x]);
    }
    return word;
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
string Change_word_withoutbelt_in_fun(string S1,string changed_word,string change_word,bool match_case) {
   vector <string>vstr=split(S1," ");
   string S2="";
   for (string &s:vstr){ //(string &s:vstr) امشي فيه ب loop
      if(match_case){
        if (s==changed_word)
        {
            s=change_word;
        }
      }
      else
        {
        
            if(lowerLetter(s)==lowerLetter(changed_word))
                {
               
                    s=change_word;

                }
        } 
             S2+=s+" ";

}
            return S2;
}

int main() {
    
    string S1=read("please enter string : ");
    string changed_word=read("what is the word do you want to replace it : ");
    string change_word=read("what is the word do you want to replace to : ");
    cout << "\n\nString after replace words:";
    cout << "\n" <<Change_word_belt_in_fun(S1,changed_word,change_word,false);
    
    system("pause>0");
    return 0;
}