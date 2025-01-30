#include<iostream>
#include <string>
#include <cctype> // مكتبة cctype تحتوي على الدالة ispunct

 using namespace std; 

 string read(){
    string word;
    cout <<"please enter your string : \n";
    getline(cin,word);
     return word;
 }
 
string removebunct(string word){
    for ( int x=0;x<word.length();x++){
        if (ispunct(word[x])){
                word.erase(x,1) //<----------
                
             }
            
           
    }
   
    return word;
}

int main() 
{    
    string word=read();
   cout<< "\nthe string before remove bunctaution is : "<<word<<endl;
   cout<< "\nthe string after remove bunctaution is : "<<removebunct(word)<<endl;
    
    system("pause>0");
                                 
                                 
                                 
                                  }
