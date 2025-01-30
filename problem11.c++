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
            array[i][x] = RandomNumber(1, 10);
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
int sumMatrix(int array[3][3],short rows,short colom) {
    int sum = 0;
    for (short i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            sum += array[i][x];
        }

    }
    return sum;
}
string is2MarixEqwal(int array[3][3], int array2[3][3], short rows, short colom) {

    string result = (sumMatrix(array2, 3, 3) == sumMatrix(array, 3, 3))?"yes: the matrix are eqwal .":"No: the matrix are not eqwal .";

    return result;
}
int main()

{
    srand((unsigned)time(NULL));
    int array[3][3];
    int array2[3][3];
    d2_fill(array, 3, 3);
    print2D(array, 3, 3);
    d2_fill(array2, 3, 3);
    print2D(array2, 3, 3);
    cout << is2MarixEqwal(array, array2, 3, 3);

    return 0;




}


