#include <iostream>
using namespace std;
#include <iomanip>
void filld2_order(int array[3][3], short rows, short colom) {
    int counter = 0;
    for (int i = 0; i < 3; i++) {
        for (int x = 0; x < 3; x++) {
            counter++;
            array[i][x] = counter;
            
            
            
        }

    }
}
void print2D(int array[3][3], short rows, short colom) {
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            cout << setw(3) << array[i][x] << "  ";
        }
        cout << endl;
    }

}

int main()
{
    int array[3][3];
    filld2_order(array,3,3);
    print2D(array, 3, 3);



    return 0;




}


