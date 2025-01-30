#include<iostream>
#include <string>
 using namespace std; 
 
 char readchar(){
    char word;
    cout <<"please enter your char : \n";
    cin>>word;
     return word;
 }
 
bool Isvowel(char st){
    st = tolower(st);
    return ( (st =='a') || (st =='i') || (st =='e') || (st == 'o') || (st =='u') );
}

int main() 
{    
    char st=readchar();
    if (Isvowel(st))
    {
       cout <<"\nyes: letter" << st<<"is vowel ";
    }
    else
    {
       cout <<"\nNo: letter" << st<<"is not vowel ";
    }
    
    
    system("pause>0");
                                 
                                 
                                 
                                  } 


                                  
                                  