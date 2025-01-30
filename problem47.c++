#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <limits>
using namespace std;
const string ClientsFileName = "D:/lients.txt";
struct clientData {
    string account_numper;
    string PinCode;
    string FullName;
    string Phone;
    double Balance;
};

// دالة لحساب عدد الكلمات في سلسلة نصية
short countEach_word(string word) {
    short poss = 0;
    short counter = 0;
    string singleword = "";
    while ((poss = word.find(" ")) != string::npos) {
        singleword = word.substr(0, poss);
        if (!singleword.empty()) {
            counter++;
        }
        word.erase(0, poss + 1);
    }

    if (!word.empty()) {
        counter++;
    }
    return counter;
}

// دالة لقراءة البيانات من المستخدم
clientData readData() {
    clientData client;
    const short pinDigits = 4;
    const short MinPhoneDigits = 11;
    bool validInput = false;
    cout << "\nEnter Account Number: ";
    getline(cin>> ws , client.account_numper);

    do {
        cout << "\nEnter PinCode [" << pinDigits << "] digits: ";
        getline(cin, client.PinCode);

        validInput = client.PinCode.length() == pinDigits;
        if (!validInput) {
            cout << "Invalid PInCode, try again." << endl;
        }
    } while (!validInput);

    do {
        cout << "\nEnter FullName (3 Names): ";
        getline(cin, client.FullName);
        validInput = countEach_word(client.FullName) >= 3;

        if (!validInput) {
            cout << "Invalid FullName, try again." << endl;
        }
    } while (!validInput);

    do {
        cout << "\nEnter Phone number (11 digits): ";
        getline(cin, client.Phone);
        validInput = client.Phone.length() >= MinPhoneDigits;

        if (!validInput) {
            cout << "Invalid Phone number Must be at lest[11] digit, try again." << endl;
        }
    } while (!validInput);

    do {
        cout << "\nEnter Account Balance: ";
        if (cin >> client.Balance) {
            validInput = true;
        }
        else {
            cin.clear(); // مسح الخطأ
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // تجاهل الإدخال المتبقي
            cout << "Invalid input that is not numper, try again." << endl;
            validInput = false;
        }
    } while (!validInput);


    return client;
}

string struct2line(const clientData& client,string seperator) {
   string s1="";
 
    s1+=client.account_numper+seperator;
    s1+=client.PinCode+seperator;
    s1+=client.FullName+seperator;
    s1+=client.Phone+seperator;
    s1+=to_string(client.Balance);
    return s1;
}
void Addline2file(string filename,string line)
{   
    fstream Myfile;
    Myfile.open(filename,ios::out | ios::app);
    if(Myfile.is_open()){
        Myfile<<line<<endl;
        Myfile.close();
    }
    


}
void AddNewclient(){
    clientData client;
     string seperator ="#//#";
    client=readData();
    string line =struct2line(client,seperator);
    Addline2file(ClientsFileName,line);
}
void enterClientdata(){
    char AddMore='y';
    do
 {  system("cls");
            cout << "Adding New Client:\n\n";
     AddNewclient() ; 
      cout << "\nClient Added Successfully, do you want to add more clients? Y/N? ";
        cin >> AddMore;
     
 }
 while(toupper(AddMore)=='Y');
    
}


int main() {

    enterClientdata();
    
    return 0;
}

