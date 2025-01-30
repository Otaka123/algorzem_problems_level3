#include <iostream>
using namespace std;
#include <iomanip>
void fillidentity(int array[3][3], short rows, short colom) {
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            (i == x) ? array[i][x] = 1 : array[i][x] = 0;

        }

    }
}
void print2D(int array[3][3], short rows, short colom) {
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
string IsMatrixidentity(int array[3][3], int rows, int colom) {
    string result;
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {


            if (i = x)
                result = (array[i][x] == 1) ? "yes : the Matrix is  identity \n" : "No : the Matrix is Not identity \n";
            else
                result = (array[i][x] == 0) ? "yes : the Matrix is  identity \n" : "No : the Matrix is Not identity \n";



        }


    }
    return result;
}
int main()

{

    int array[3][3];

    fillidentity(array, 3, 3);
    print2D(array, 3, 3);

    cout << IsMatrixidentity(array, 3, 3);

    system("pause>0");



}
