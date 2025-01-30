#include<iostream>
#include <string>
 using namespace std; 
 string read(){
    string word="";
    cout <<"please enter your string : \n";
     getline(cin, word);
     return word;
 }
 string upperLetter(string word){
    for(int x=1 ;x<=word.length();x++){
        word[x]=toupper(word[x]);
    }
    return word;
 }
  string lowerLetter(string word){
    for(int x=1 ;x<=word.length();x++){
        word[x]=tolower(word[x]);
    }
    return word;
 }
 
int main() 
{    
    string word=read();
   cout<< upperLetter(word);
    cout<<"\n" <<lowerLetter(word);
    
    system("pause>0");
                                 
                                 
                                 
                                  } 


                                  
                                  