#include<iostream>
 using namespace std; 
 void PrintFibonacciUsingLoop(short Number,short num1 ,short num2)
 {
    int num3=0;
 if (Number>0){
    
    num3=num1+num2;
    cout <<num3<<"  ";
    PrintFibonacciUsingLoop(Number-1,num2,num3);


 }
 } 
 
 
 int main()
 {      PrintFibonacciUsingLoop(10,1,0); 
 system("pause>0"); 
     
 }

