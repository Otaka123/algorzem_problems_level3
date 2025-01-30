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
        //بيعبي بارقام ب الترتيب من 1 الي الرقم الي انا عايزو 

    }
}
void print2D(int array[3][3], short rows, short colom) {
    cout <<endl;

    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            cout << setw(3) << array[i][x] << "  ";
        }
        cout << endl;
    }

}
void trans2D(int array[3][3],int transcol_rows_array[3][3], short rows, short colom) {
    for (int x = 0; x < rows; x++) {
        for (int i = 0; i < colom ; i++) {
            

            transcol_rows_array[x][i] = array[i][x];

        }

    }

    //بيحول الصفوف الي اعمده

}
int main()
{
    int array[3][3];
    int transcol_rows_array[3][3];
    filld2_order(array, 3, 3);
    print2D(array, 3, 3);
    trans2D(array,transcol_rows_array,3, 3);
    cout << "***********************";
    print2D(transcol_rows_array, 3, 3);



    return 0;




}


