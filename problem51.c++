#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

const string ClientsFileName = "Clients1.txt";

struct sClient {

    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
};
sClient readData() {
    sClient client;
    const short pinDigits = 4;
    const short MinPhoneDigits = 11;
    bool validInput = false;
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
string ReadClientAccountNumber() {
    string AccountNumber = "";
    cout << "\nPlease enter Account Number? ";
    cin >> AccountNumber;
    return AccountNumber;
}
vector<string> SplitString(string S1, string Delim) {
    vector<string> vString;
    size_t pos = 0;
    string sWord;
    // Use find() function to get the position of the delimiters
    while ((pos = S1.find(Delim)) != string::npos) {
        sWord = S1.substr(0, pos); // Store the word
        if (!sWord.empty()) {
            vString.push_back(sWord);
        }
        S1.erase(0, pos + Delim.length());
    }
    if (!S1.empty()) {
        vString.push_back(S1); // Add the last word of the string
    }
    return vString;
}

sClient ConvertLineToRecord(string Line, string Seperator = "#//#") {
    sClient Client;
    vector<string> vClientData;
    vClientData = SplitString(Line, Seperator);
    Client.AccountNumber = vClientData[0];
    Client.PinCode = vClientData[1];
    Client.Name = vClientData[2];
    Client.Phone = vClientData[3];
    Client.AccountBalance = stod(vClientData[4]); // Cast string to double
    return Client;
}

string ConvertRecordToLine(sClient Client, string Seperator = "#//#") {
    string stClientRecord = "";
    stClientRecord += Client.AccountNumber + Seperator;
    stClientRecord += Client.PinCode + Seperator;
    stClientRecord += Client.Name + Seperator;
    stClientRecord += Client.Phone + Seperator;
    stClientRecord += to_string(Client.AccountBalance);
    return stClientRecord;
}

vector<sClient> LoadClientsDataFromFile(string FileName) {
    vector<sClient> vClients;
    fstream MyFile;
    MyFile.open(FileName, ios::in); // Read Mode
    if (MyFile.is_open()) {
        string Line;
        sClient Client;
        while (getline(MyFile, Line)) {
            Client = ConvertLineToRecord(Line);
            vClients.push_back(Client);
        }
        MyFile.close();
    }
    return vClients;
}

void PrintClientCard(sClient Client) {
    cout << "\nThe following are the client details:\n";
    cout << "\nAccount Number: " << Client.AccountNumber;
    cout << "\nPin Code     : " << Client.PinCode;
    cout << "\nName         : " << Client.Name;
    cout << "\nPhone        : " << Client.Phone;
    cout << "\nAccount Balance: " << Client.AccountBalance << endl;
}

bool FindClientByAccountNumber(string AccountNumber, vector<sClient> vClients, sClient& Client) {
    for (sClient C : vClients) {
        if (C.AccountNumber == AccountNumber) {
            Client = C;
            return true;
        }
    }
    return false;
}

vector <sClient> SaveClientsDataToFile(string FileName, vector <sClient>& vClients, string AccountNumber,sClient updatedata)
{
    fstream MyFile;
    MyFile.open(FileName, ios::out); // overwrite

    string DataLine = "";

    if (MyFile.is_open())
    {

        for (sClient& C : vClients)
        {
            if (C.AccountNumber == AccountNumber)
            {
                C=updatedata;
                DataLine = ConvertRecordToLine(C);
                MyFile << DataLine << endl;
            }
        }

        MyFile.close();
    }

    return vClients;
}

bool updateClientByAccountNumber(string AccountNumber, vector<sClient>& vClients,) {
    
    sClient Client;
    char Answer = 'n';
    if (FindClientByAccountNumber(AccountNumber, vClients, Client)) {
        PrintClientCard(Client);
        cout << "\n\nAre you sure you want to update this client? y/n ? ";
        cin >> Answer;
        if (Answer == 'y' || Answer == 'Y') {
            SaveClientsDataToFile(ClientsFileName, vClients, AccountNumber);
            // Refresh Clients
            vClients = LoadClientsDataFromFile(ClientsFileName);
            cout << "\n\nClient Deleted Successfully." << endl;
            return true;
        }
    }
    else {
        cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!" << endl;
        return false;
    }
    return false;
}



int main() {
    vector<sClient> vClients = LoadClientsDataFromFile(ClientsFileName);
    string AccountNumber = ReadClientAccountNumber();
    sClient updatedata =readData();
    DeleteClientByAccountNumber(AccountNumber, vClients);
    system("pause>0");
    return 0;
}
