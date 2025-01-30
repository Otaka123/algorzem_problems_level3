#include <iostream>
using namespace std;
#include <iomanip>
#include <limits>
struct d2{
    int rownum;
    int colomnum;

};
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

int max_num_Matrix(int array[3][3], short rows, short colom) {
  int max=array[0][0];
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
           
           if (array[i][x]>max)
                max=array[i][x];
              


        }     

    }
    return max;
    

}
int min_num_Matrix(int array[3][3], short rows, short colom) {
  int min=array[0][0];
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
           
           if (array[i][x]<min)
                min=array[i][x];
              


        }     

    }
    return min;
    

}

int main()

{
    srand((unsigned)time(NULL));
    int array[3][3];
    int array2[3][3];
    d2_fill(array, 3, 3);
    print2D(array, 3, 3);
   
   cout << "\nthe max num in matrix is [ "<<max_num_Matrix(array,3,3)<<" ]";
    cout << "\nthe min num in matrix is [ "<<min_num_Matrix(array,3,3)<<" ]";


     system("pause>0");



}


