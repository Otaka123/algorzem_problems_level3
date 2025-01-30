#include <string>
#include <vector>
#include <iostream>
using namespace std;

string read(string massage) {
    string S1;
    cout << "\n"<<massage;
    getline(cin, S1);
    return S1;
}

string Change_word_belt_in_fun(string S1,string changed_word,string change_word) {
    short poss=S1.find(changed_word);
    while(poss!=string::npos){
     S1.replace(poss,changed_word.length(),change_word);
     poss=S1.find(changed_word); // عشان لو الكلمه دي متكرره تاني يغيرها 
    }
    
    return S1;
}

int main() {
    
    string S1=read("please enter string : ");
    string changed_word=read("what is the word do you want to replace it : ");
    string change_word=read("what is the word do you want to replace to : ");
    cout << "\n\nString after replace words:";
    cout << "\n" <<Change_word_belt_in_fun(S1,changed_word,change_word);
    
    system("pause>0");
    return 0;
}