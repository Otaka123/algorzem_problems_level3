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



int main() {
    clientData client = readData();
    
    cout << struct2line(client, "#//#") << endl;

    return 0;
}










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
    string space = " ";
    short position = 0;
    short counter = 0;
    string singleword = "";
    while ((position = word.find(" ")) != string::npos) {
        singleword = word.substr(0, position);
        if (!singleword.empty()) {
            counter++;
        }
        word.erase(0, position + space.length());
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
            cout << "Invalid input, try again." << endl;
        }
    } while (!validInput);

    do {
        cout << "\nEnter FullName (3 Names): ";
        getline(cin, client.FullName);
        validInput = countEach_word(client.FullName) >= 3;

        if (!validInput) {
            cout << "Invalid input, try again." << endl;
        }
    } while (!validInput);

    do {
        cout << "\nEnter Phone number (11 digits): ";
        getline(cin, client.Phone);
        validInput = client.Phone.length() >= MinPhoneDigits;

        if (!validInput) {
            cout << "Invalid input, try again." << endl;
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
            cout << "Invalid input, try again." << endl;
            validInput = false;
        }
    } while (!validInput);


    return client;
}

// دالة لتحويل clientData إلى سلسلة نصية
vector<string> struct2Vector(const clientData& client) {
    vector<string> structVector;
    structVector.push_back(client.account_numper);
    structVector.push_back(client.PinCode);
    structVector.push_back(client.FullName);
    structVector.push_back(client.Phone);
    structVector.push_back(to_string(client.Balance));  // تحويل Balance إلى string
    return structVector;
}

// دالة لدمج عناصر vector من نوع string إلى سلسلة نصية مفصولة بفاصل
string Join(vector <string> words, string z) {
    string s1 = "";
    for (string& s2 : words)
    {


        s1 += s2 + z;
    }

    return s1.substr(0, s1.length() - z.length());
}

int main() {
    clientData client = readData();
    vector<string> clientVector = struct2Vector(client);
    cout << Join(clientVector, "#//#") << endl;

    return 0;
}
