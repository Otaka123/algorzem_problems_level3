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

void countvowel(string word)
{  
     cout << " The vowel char is : ";

    for ( int x =0 ;x < word.length() ; x++)
    {
        if (Isvowel(word[x]))
        {
            cout << word[x] <<" ";
        }
    }
}

int main() 
{    
    string word=read();
   countvowel(word);
    
    
    system("pause>0");
                                 
                                 
                                 
                                  } 


                                  
                                  