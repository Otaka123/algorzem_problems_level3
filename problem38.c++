#include <string>
#include <vector>
#include <iostream>
using namespace std;

string ReadString() {
    string S1;
    cout << "Please Enter Your String?\n";
    getline(cin, S1);
    return S1;
}
bool is_space(char z) {
    return (z == ' ');
}

string split_L(string word) {
    bool stop = false;
    for (int x = 0; x < word.length(); x++)
    {
        if (is_space(word[x]) == false)
        {
            return word.erase(0, x);
        }


       




    }
    return word;

}
string split_R(string word) {
    bool stop = false;
    short stringSize = word.length();
    for (int x = stringSize; x > 0; x--)
    {
        if (is_space(word[x]) == false)
        {
            return word=word.erase(x,stringSize);
        }







    }
    return word;

}
string term(string word) {
    word=split_R(word);
    word=split_L(word);
    return word;
}
int main() {
    string word = ReadString();
    cout<< "term left : " << split_L(word)<<endl;
    cout << "term right" << split_R(word)<<endl;
    cout << "term :" << term(word);
    system("pause>0");
}