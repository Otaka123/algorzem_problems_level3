#include<iostream>
#include <string>
 using namespace std; 
 
string read(){
    string word;
    cout <<"please enter your string : \n";
    getline(cin,word);
     return word;
 }
 
bool Isvowel(char st){
    st = tolower(st);
    return ( (st =='a') || (st =='i') || (st =='e') || (st == 'o') || (st =='u') );
}

short countvowel(string word)
{   short counter=0;
    for ( int x =0 ;x < word.length() ; x++)
    {
        if (Isvowel(word[x]))
        {
            counter++;
        }
    }
    return counter;
}

int main() 
{    
    string word=read();
    cout << " number of vowel is : "<<countvowel(word);
    
    
    system("pause>0");
                                 
                                 
                                 
                                  } 


                                  
                                  