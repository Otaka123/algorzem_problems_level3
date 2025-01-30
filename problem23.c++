#include<iostream>
#include <string>
 using namespace std; 
 string read(){
    string word="";
    cout <<"please enter your string : \n";
     getline(cin, word);
     return word;
 }
 void PrintFirstLetter(string word)
{ bool isFirstLetter = true;
   cout << "\nFirst letters of this string: \n";
    for (short i = 0; i < word.length(); i++) 
        { 
            if (word[i] != ' ' && isFirstLetter){ 
                cout << word[i] << endl;         
                }  
            isFirstLetter = (word[i] == ' ' ? true : false); //عشاان الحروف الي ف النص لازم اول حرف يكون قبله فراغ مش حرف في النص 
        } 
                            
}
int main() 
{    
    
    PrintFirstLetter(read());
    system("pause>0");
                                 
                                 
                                 
                                  } 