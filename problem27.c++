#include<iostream>
#include <string>
 using namespace std; 
 char read(){
    char word;
    cout <<"please enter your string : \n";
     cin>> word;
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

int main() 
{    
    char word=read();
   cout<< invertLetter(word);
    
    system("pause>0");
                                 
                                 
                                 
                                  } 


                                  
                                  