#include <string>
#include <iostream>
using namespace std;

string ReadString() {
    string word;
    cout << "Please Enter Your String?\n";
    getline(cin, word);
    return word;
}
void printEach_word(string word){
    string space=" ";
    short possion=0;
    string singleword="";
    while((possion=word.find(space))!= string::npos){
        singleword=word.substr(0,possion);
        if(!singleword.empty())
        {
            cout<< singleword<<endl;
        }
        word.erase(0,possion+space.length());
        
        
        
    }
     if(!word.empty())
    cout << word;
}
int main(){
    
    printEach_word(ReadString());
    system("pause>0");
}






#include <string>
#include <iostream>
using namespace std;

string ReadString() {
    string S1;
    cout << "Please Enter Your String?\n";
    getline(cin, S1);
    return S1;
}

void PrintEachWordInString(string S1) {
    string delim = " "; // الفاصل بين الكلمات هو المسافة
    cout << "\nYour string words are:\n\n";
    short pos = 0;
    string sWord = "";

    while ((pos = S1.find(delim)) != string::npos) {
        sWord = S1.substr(0, pos); // استخراج الكلمة حتى الفاصل
        if (!sWord.empty()) { // التأكد من أن الكلمة ليست فارغة
            cout << sWord << endl;
        }
        S1.erase(0, pos + delim.length()); // إزالة الكلمة والفاصل من السلسلة
    }

    // طباعة آخر كلمة بعد (الخروج من الحلقة)
    if (!S1.empty()) {
        cout << S1 << endl;
    }
}

int main() {
    PrintEachWordInString(ReadString());
    system("pause>0");
}