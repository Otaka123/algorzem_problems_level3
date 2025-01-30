#include <iostream>
using namespace std;
#include <iomanip>
void filldyognalW(int array[3][3], short rows, short colom) {
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            (i == x) ? array[i][x] = 10 : array[i][x] = 0;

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
string IsMatrixScalar(int array[3][3], int rows, int colom) {
    string result;
    int num = 0;
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {

            num = array[0][0];
            if (i = x)
                result = (array[i][x] == num) ? "yes : the Matrix is  Scalar \n" : "No : the Matrix is Not Scalar \n";
            else
                result = (array[i][x] == 0) ? "yes : the Matrix is  Scalar \n" : "No : the Matrix is Not Scalar \n";



        }


    }
    return result;
}
int main()

{

    int array[3][3];

    filldyognalW(array, 3, 3);
    print2D(array, 3, 3);

    cout << IsMatrixScalar(array, 3, 3);

    system("pause>0");



}
