#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <limits>
#include <iomanip>
using namespace std;
const string ClientsFileName = "Clients.txt";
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
    getline(cin >> ws, client.account_numper);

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

vector <string> split(string word, string space) {
    short possion = 0;
    string singleword = "";
    vector <string> words;
    while ((possion = word.find(space)) != string::npos) {
        singleword = word.substr(0, possion);
        if (!singleword.empty())
        {
            words.push_back(singleword);
        }
        word.erase(0, possion + space.length());



    }
    if (!word.empty())
    {
        words.push_back(word);
    }


    return  words;


}
clientData line2record(string linedata, string seperator)
{
    clientData client2;
    vector <string> vstring = split(linedata, seperator);


    client2.account_numper = vstring[0];
    client2.PinCode = vstring[1];
    client2.FullName = vstring[2];
    client2.Phone = vstring[3];
    client2.Balance = stod(vstring[4]);

    return client2;

}
vector <clientData> loadDatafromFile(string filename)
{
    vector <clientData> vclient;
    string seperator = "#//#";
    fstream Myfile;
    Myfile.open(filename, ios::in);
    string line = "";
    clientData client;
    if (Myfile.is_open()) {
        while (getline(Myfile, line)) //خد اول سطر في ماي فيل وخزنو في لاين 
        {

            client = line2record(line, seperator);
            vclient.push_back(client);

        }
        Myfile.close();

    }
    return vclient;
}
void PrintClientRecord(const clientData& Client) {
    cout << "| " << setw(15) << left << Client.account_numper;
    cout << "| " << setw(10) << left << Client.PinCode;
    cout << "| " << setw(40) << left << Client.FullName;
    cout << "| " << setw(12) << left << Client.Phone;
    cout << "| " << setw(12) << left << Client.Balance << " |" << endl;
}
void PrintAllClientsData(vector <clientData> vclient) {

    // Print header
    cout << "\n\t\t\t\t\tClient List (" << vclient.size() << ") Client(s).";
    cout << "\n_________________________________________________________________________";
    cout << "_________________________________________" << endl;
    cout << "| " << left << setw(15) << "Account Number";
    cout << "| " << left << setw(10) << "Pin Code";
    cout << "| " << left << setw(40) << "Client Name";
    cout << "| " << left << setw(12) << "Phone";
    cout << "| " << left << setw(12) << "Balance" << " |" << endl;
    cout << "_________________________________________________________________________";
    cout << "_________________________________________" << endl;

    // Print each client's record
    for (const clientData& Client : vclient) {
        PrintClientRecord(Client);
    }

    // Print footer
    cout << "_________________________________________________________________________";
    cout << "_________________________________________" << endl;
}

int main() {
    vector <clientData> vclient = loadDatafromFile(ClientsFileName);
    PrintAllClientsData(vclient);
    return 0;
}

