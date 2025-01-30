#include <iostream>
using namespace std;
#include <vector>
#include <cctype>
#include <iomanip>
#include <fstream>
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

}

int main()
{
    int array[3][6];
    d2_fill(array, 3, 6);
    print2D(array, 3, 6);



    return 0;




}


