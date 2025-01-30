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
            array[i][x] = RandomNumber(1, 100);
        }

    }

}
int countN2D(int array[3][3], short rows, short colom,int num) {
    int counter=0;
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
            if(array[i][x]==num)
                counter++;
            


        }

    }
            return counter;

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
bool is_N_most_num(int array[3][3], short rows, short colom){
    int maxnum=rows*colom;
    int num=0;
    return countN2D(array,rows,colom,num)>=maxnum/2;
}
string IsMatrixSparce(int array[3][3], int rows, int colom) {
    string result;
    int zerocounter = 0;
    int numcounter=0;
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {

            
            if (array[i][x]==0)
                 zerocounter++;
            else
                numcounter++;



        }


    }
    result=(zerocounter>numcounter)?"yes : is  sparce \n" : "No : is Not sparce \n";
    return result;
}
int main()

{

    int array[3][3];

    d2_fill(array, 3, 3);
    print2D(array, 3, 3);

    cout << IsMatrixSparce(array, 3, 3);

    system("pause>0");








}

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
            array[i][x] = RandomNumber(1, 100);
        }

    }
}void print2D(int array[3][3], short rows, short colom) {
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
string IsMatrixSparce(int array[3][3], int rows, int colom) {
    string result;
    int zerocounter = 0;
    int numcounter=0;
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {

            
            if (array[i][x]==0)
                 zerocounter++;
            else
                numcounter++;



        }


    }
    result=(zerocounter>numcounter)?"yes : is  sparce \n" : "No : is Not sparce \n";
    return result;
}
int main()

{

    int array[3][3];

    d2_fill(array, 3, 3);
    print2D(array, 3, 3);

    cout << IsMatrixSparce(array, 3, 3);

    system("pause>0");



}
