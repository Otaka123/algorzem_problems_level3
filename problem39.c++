#include <string>
#include <vector>
#include <iostream>
using namespace std;


string Join(vector <string> words,string z){
    string s1="";
    for (string& s2:words)
    {
        s1=s1+s2+z;
    }
    
 return s1.substr(0,s1.length()-z.length()) // اخر فراغات 
 
 }

int main(){
    vector <string> words={"marwan","mohmaed"};
    cout<<Join(words,"//");
   
   system("pause>0");
}