
#include <iostream>
using namespace std;
#include <iomanip>
int RandomNumber(int from, int to) {
    int random = rand() % (to - from + 1) + from;
    return random;
}
void d2_fill(int array[3][3], short rows, short colom) {
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            array[i][x] = RandomNumber(1, 100);
        }

    }
}void print2D(int array[3][3], short rows, short colom) {
    cout << "matrix : \n";
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            cout << setw(3) << "  ";
            printf("%0*d", 2, array[i][x]);
        }
        cout << endl;
    }
    cout << endl;

}
bool IsMatrixpalindrome(int array[3][3], int rows, int colom) {
    
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {

           if(array[i][x]!=array[i][colom-1-x])
            return false;

        }


    }
   
    return true;
}
int main()

{

    int array[3][3];

    d2_fill(array, 3, 3);
    print2D(array, 3, 3);
    if(IsMatrixpalindrome(array,3,3)){
    cout << "yes: it is  palindrome .";
    }
    else
        cout << "No: it is no palindrome .";


    system("pause>0");



}
