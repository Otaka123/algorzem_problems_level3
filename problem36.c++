#include <string>
#include <iostream>
using namespace std;

string ReadString() {
    string S1;
    cout << "Please Enter Your String?\n";
    getline(cin, S1);
    return S1;
}
short countEach_word(string word){
    string space=" ";
    short possion=0;
    short counter=0;
    string singleword = "";
    while((possion=word.find(space))!= string::npos){
        singleword=word.substr(0,possion);
        if(!singleword.empty())
        {
           counter++;
        }
        word.erase(0,possion+space.length());
        
        
        
    }
     if(!word.empty())
     {
         counter++;
     }
   return counter;
}
int main(){
    
   cout<< countEach_word(ReadString());
    system("pause>0");
}