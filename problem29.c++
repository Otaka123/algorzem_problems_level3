#include<iostream>
#include <string>
 using namespace std; 
 struct countchar{
    short upper;
    short lower;
    short length;
    short space_bunct;
 };
 string read(){
    string word;
    cout <<"please enter your string : \n";
    getline(cin,word);
     return word;
 }
 
countchar count_upper_lower(string word){
    countchar N;
    N.length=word.length();
    for ( int x=0;x<word.length();x++){
        if (word[x] != ' '){
                 isupper(word[x])? N.upper++:N.lower++;
             }
            else
             N.space_bunct++;
    }
   
    return N;
}

int main() 
{    
    string word=read();
    countchar N=count_upper_lower(word);
   cout<< "\nthe string length is : "<<N.length<<endl;
    cout <<"\nthe count of capital char is : "<<N.upper;
    cout<< "\nthe count of small char is : "<<N.lower;
   cout<< "\nthe count of speces & bunct is : "<<N.space_bunct;
    
    system("pause>0");
                                 
                                 
                                 
                                  }
#include<iostream>
#include <string>
 using namespace std; 
 
 string read(){
    string word;
    cout <<"please enter your string : \n";
    getline(cin,word);
     return word;
 }
 enum Whattocount{capital=0,small=1,all=2,space=3,bunch=4};
int count_upper_lower(string word,Whattocount whattocount){
  
    int counter=0;
    for ( int x=0;x<word.length();x++){
        if (whattocount==Whattocount::capital&&isupper(word[x]) ){
              counter++;
             }
        else if (whattocount==Whattocount::small&&islower(word[x]))
        {
            counter++;
        }
        else if (whattocount==Whattocount::all)
        {
            counter=word.length();
        }
        else if (whattocount==Whattocount::space&&word[x]==' ')
        {
            counter++;
        }
        else if (whattocount==Whattocount::bunch&&ispunct(word[x]))
        {
            counter++;
        }
        
    }
   
    return counter;
}

int main() 
{    
    string word=read();
    
   cout<< "\nthe string length is : "<<count_upper_lower(word,Whattocount::all)<<endl;
    cout <<"\nthe count of capital char is : "<<count_upper_lower(word,Whattocount::capital);
    cout<< "\nthe count of small char is : "<<count_upper_lower(word,Whattocount::small);
   cout<< "\nthe count of bunct is : "<<count_upper_lower(word,Whattocount::bunch);
    cout<< "\nthe count of speces  is : "<<count_upper_lower(word,Whattocount::space);
    system("pause>0");
                                 
                                 
                                 
                                  }
                                  