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
string Join(string array[3],string z,int length){
    string s1="";
    for (int x =0 ; x< length ;x++)
    {
        s1+=array[x]+z;
    }
    return s1.substr(0,s1.length()-z.length()) // اخر فراغات 
}

int main(){
    vector <string> words={"marwan","mohmaed"};
    string array[3]={"marwan","mohmaed","omar"};
    cout<<Join(words,"//");
  cout<<"\n"<<Join(array,"  ",3);
   system("pause>0");
}