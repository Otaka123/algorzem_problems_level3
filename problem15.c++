#include <iostream>
using namespace std;
#include <iomanip>
#include <limits>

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
int read()
{
    int num;
    cout << "Please enter a number to count in matrix : " << endl;
    cin >> num;

    while (cin.fail())
    {
        // إعادة تعيين حالة cin إلى الوضع الطبيعي
        cin.clear();
        // تجاهل أي أحرف متبقية في المخزن المؤقت حتى الوصول إلى حرف السطر الجديد
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Invalid input. Please enter a valid number: " << endl;
        cin >> num;
    }

    return num;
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
int main()

{
    srand((unsigned)time(NULL));
    int array[3][3];
    int array2[3][3];
    d2_fill(array, 3, 3);
    print2D(array, 3, 3);
   int num =read();
    cout<<"\nthe "<<num<<" count in matrix is : " <<countN2D(array, 3, 3,num);

     system("pause>0");



}


