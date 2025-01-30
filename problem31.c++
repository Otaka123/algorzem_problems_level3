#include<iostream>
#include <string>
 using namespace std; 
 string read(){
    string word;
    cout <<"please enter your string : \n";
    getline(cin,word);
     return word;
 }
 char readchar(){
    char word;
    cout <<"please enter your char : \n";
    cin>>word;
     return word;
 }
 
short count_Char(string word,char search){
  short counter=0;
    for ( short x=1;x<=word.length();x++){
        if (word[x]==search){
                 counter++;
             }
            
    }
   
    return counter;
}
char  InvertLetterCase(char char1) {
    return isupper(char1) ? tolower(char1) : toupper(char1); 
 }
short count_CharUpper_Lower(string word,char search){
 
  short counter=0;
    for ( short x=1;x<=word.length();x++){
        if ( word[x] == search){
                 counter++;
             }
        if(word[x]==InvertLetterCase(search)){
            counter++;
        }    
    }
   
    return counter;
}

int main() 
{    
    string word=read();
    char search=readchar();
    short counter=count_Char(word,search);
    cout <<"\nthe count of  char is : "<<counter;
   cout << "\nthe count of '"<<search<<"' char capital or small is :"<<count_CharUpper_Lower(word,search);
    
    system("pause>0");
                                 
                                 
                                 
                                  } 


                                  
                                  
                                  