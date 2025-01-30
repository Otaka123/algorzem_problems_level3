// Press.any key to continue . . . 
#include <iostream>
using namespace std;
#include <vector>
#include <cctype>
#include <iomanip>
#include <fstream>
int read(){
    int N=0;
    cout << "please enter N :" ;
    cin >>N;
    
    
    return N;
}
void fabonacii_series(int array[] ,int N) {

 array[0]={1};
 array[1]={1};

   for (int x=2;x<=N;x++)
   {    
    
    array[x]=array[x-1]+array[x-2];

   }

   
}


void printarray(int array[], int N) {
   

        for (int x = 0; x < N; x++) {
            cout << setw(3) << array[x] << "  ";
        }
        cout << endl;
    

}

int main()
{
    int array[100];
    int N=read();
    fabonacii_series(array,N);
    printarray(array,N);



    return 0;




}

 #include<iostream>
 using namespace std; 
 void PrintFibonacciUsingLoop(short Number)
 {
 int FebNumber = 0; 
 int Prev2 = 0, Prev1 = 1; 
 cout <<     "1   ";
 for (short i = 2; i <= Number; ++i)
 {               FebNumber = Prev1 + Prev2;
 cout     <<     FebNumber     <<     "    ";
 Prev2     =     Prev1;               Prev1     =     FebNumber;          }
 } 
 
 
 int main()
 {      PrintFibonacciUsingLoop(10); 
 system("pause>0"); 
     
 }


