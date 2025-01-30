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
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            cout << setw(3) << "  ";
            printf("%0*d", 2, array[i][x]);
        }
        cout << endl;
    }
    cout << endl;

}
 void Multi2d(int array[3][3],int array2[3][3],int multiarray[3][3],int rows,int colom){

     for (int i = 0; i < rows; i++) {

         for (int x = 0; x < colom; x++) {

         multiarray[i][x] = (array[i][x]) * (array2[i][x]);


         }

     }



 }
int main()
{
    srand((unsigned)time(NULL));

    int array[3][3];
    int array2[3][3];
    int multiarray[3][3];
    d2_fill(array, 3, 3);
    cout << "matrix 1 " << endl;
    print2D(array, 3, 3);
    d2_fill(array2, 3, 3);
    cout << "matrix 2 " << endl;
    print2D(array2, 3, 3);
    Multi2d(array,array2,multiarray,3,3);
     cout<<"result : "<<endl;
     print2D(multiarray,3,3);







    return 0;




}


