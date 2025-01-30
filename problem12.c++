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
string IsMatrixtypical(int array[3][3], int array2[3][3], int rows, int colom) {
    string result;
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {

            result = (array[i][x] == array2[i][x]) ? "yes : the Matrixs are  typical \n" : "No : the Matrixs are Not typical \n";


        }

    }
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
    cout << IsMatrixtypical(array, array2, 3, 3);

     system("pause>0");



}


