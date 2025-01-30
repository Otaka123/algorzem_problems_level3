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

int Isthere(int array2[3][3], short rows, short colom,int num) {
   
    for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
           
           if (array2[i][x]==num)

           return num;     


        }     //bool ممكن

    }
    return 0;
    

}
void intersected(int array[3][3],int array2[3][3], short rows, short colom){
cout<<"entersected number are : \n";
for (int i = 0; i < rows; i++) {

        for (int x = 0; x < colom; x++) {
           if(Isthere(array2,rows,colom,array[i][x])!=0)// if true
           cout << Isthere(array2,rows,colom,array[i][x])<<"  ";
                


        }

    }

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

   intersected(array,array2,3,3);

     system("pause>0");



}


