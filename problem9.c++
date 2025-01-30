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
            cout << setw(3) << array[i][x] << "  ";
        }
        cout << endl;
    }
    cout << endl;


}
void printcolom(int array[3][3],int rows ,int colomnumper){
printf("the colom %d element is : \n",colomnumper);
for (int x=0;x<rows;x++){
    cout<<array[x][colomnumper]<<"   ";
    cout<<"\n";

}

}
void printrow(int array[3][3],int colom ,int rownumper){
printf("the colom %d element is : \n",rownumper);
for (int x=0;x<colom;x++){
    cout<<array[rownumper][x]<<"   ";

}
cout<<endl;
}
int main()

{
    srand((unsigned)time(NULL));
    int array[3][3];
    d2_fill(array, 3, 3);
    print2D(array, 3, 3);
    printcolom(array,3,1);
    printrow(array,3,1);

    return 0;




}


