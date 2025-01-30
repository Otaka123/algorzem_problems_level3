#include <iostream>
#include <vector>
#include <limits>
#include <string>
#include <sstream>  // لمكتبة stringstream

using namespace std;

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
    getline(cin, client.account_numper);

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
vector <string> split(string word,string space){
    short possion=0;
    string singleword = "";
     vector <string> words;
    while((possion=word.find(space))!= string::npos){
        singleword=word.substr(0,possion);
        if(!singleword.empty())
        {
           words.push_back(singleword);
        }
        word.erase(0,possion+space.length());
        
        
        
    }
     if(!word.empty())
     {
        words.push_back(word);
     }
     
           
          return  words; 
    
   
}
clientData line2record(string linedata ,string seperator)
{
    clientData client2;
    vector <string> vstring=split(linedata,seperator);

    
        client2.account_numper=vstring[0];
        client2.PinCode=vstring[1];
        client2.FullName=vstring[2];
        client2.Phone=vstring[3];
        client2.Balance=stod(vstring[4]);

        return client2;

}
void printClientData(clientData client){
    cout << "\n\naccount number : "<<client.account_numper<<endl;
    cout<< "PinCode : "<<client.PinCode<<endl;
    cout<<"fullname : "<<client.FullName<<endl;
    cout<< "phone number : "<<client.Phone<<endl;
    cout <<"account Balance : "<<client.Balance;
}


int main() {
    clientData client = readData();
    string seperator ="#//#";
    string line =struct2line(client, seperator);
    cout <<"\n" <<line << endl;
   clientData client2 =line2record(line,seperator);
    printClientData(client2);
    return 0;
}

