#include <iostream>
using namespace std;
#include <iomanip>
int RandomNumber(int from, int to) {
    int random = rand() % (to - from + 1) + from;
    return random;
}

void d2_fill(int array[3][6], short rows, short colom) {
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            array[i][x] = RandomNumber(1, 100);
        }

    }
}
void print2D(int array[3][6], short rows, short colom) {
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            cout << setw(3) << array[i][x] << "  ";
        }
        cout << endl;
    }
    cout << endl;

}
int sumrows(int array[3][6], short row_Num, short colom) {
    int sum = 0;
    for (int i = 0; i < colom; i++) {
        sum += array[row_Num][i];

    }
    return sum;

}
void fill1D_array(int array[3][6], int arrayone[3], short rows, short colom) {
    cout << "*********************";
    for (int i = 0; i < rows; i++) {

        arrayone[i] = sumrows(array, i, colom);
       printf("\narray[%d]  = %d ",i,arrayone[i]);
        cout << "\n";

    }

}

int main()

{
    srand((unsigned)time(NULL));
    int array[3][6];
    int arrayone[3];
    d2_fill(array, 3, 6);
    print2D(array, 3, 6);
    fill1D_array(array, arrayone, 3, 6);


    return 0;




}


