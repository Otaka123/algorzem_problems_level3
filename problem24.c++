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
   cout << "\nFirst letters of this string are upper : \n";
    for (short i = 0; i < word.length(); i++) 
        { 
            if (word[i] != ' ' && isFirstLetter && islower(word[i])){ 
               word[i]=toupper(word[i]);         
                }  
            isFirstLetter = (word[i] == ' ' ? true : false); //يعني حرف قبله فراغ وهوا مش فراغ 
            //عشاان الحروف الي ف النص لازم اول حرف يكون قبله فراغ مش حرف في النص 
        } 
        cout <<word;
                            
}
int main() 
{    
    
    PrintFirstLetter(read());
    system("pause>0");
                                 
                                 
                                 
                                  } 


                                  
                                  