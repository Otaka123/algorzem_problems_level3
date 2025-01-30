#include<iostream>
#include <string>
 using namespace std; 
 string read(){
    string word;
    cout <<"please enter your string : \n";
    getline(cin,word);
     return word;
 }
 char invertLetter(char word){
   
       
       if(islower(word))
       { word=toupper(word);}
       else
        word=tolower(word);
    
    return word;
 //char  InvertLetterCase(charchar1) 
 // short hand if { return isupper(char1) ? tolower(char1) : toupper(char1); }
 }
string inverstring(string word){

    for ( int x=1;x<=word.length();x++){
       // isupper(word[x])? word[x]=tolower(word[x]):word[x]=toupper(word[x]);
      word[x]= invertLetter(word[x]);
    }
    return word;
}

int main() 
{    
    string word=read();
   cout<< inverstring(word);
    
    system("pause>0");
                                 
                                 
                                 
                                  } 


                                  
                                  