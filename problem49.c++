#include <iostream>
#include <vector>
#include <limits>
#include <string>
#include <sstream>
#include <fstream>

using namespace std;

const string ClientsFileName = "Clients1.txt";

struct clientData {
    string account_number;
    string PinCode;
    string FullName;
    string Phone;
    double Balance;
};

string read() {
    string accountnum = "";
    cout << "Please enter account number: ";
    getline(cin >> ws, accountnum);
    return accountnum; // Add return statement
}

vector<string> split(const string& word, const string& delimiter) {
    size_t position = 0;
    string singleword = "";
    vector<string> words;
    string temp_word = word;
    while ((position = temp_word.find(delimiter)) != string::npos) {
        singleword = temp_word.substr(0, position);
        if (!singleword.empty()) {
            words.push_back(singleword);
        }
        temp_word.erase(0, position + delimiter.length());
    }
    if (!temp_word.empty()) {
        words.push_back(temp_word);
    }
    return words;
}

clientData line2record(const string& linedata, const string& separator) {
    clientData client;
    vector<string> vstring = split(linedata, separator);

    client.account_number = vstring[0];
    client.PinCode = vstring[1];
    client.FullName = vstring[2];
    client.Phone = vstring[3];
    client.Balance = stod(vstring[4]);

    return client;
}

vector<clientData> loadDatafromFile(const string& filename) {
    vector<clientData> vclient;
    string separator = "#//#";
    fstream Myfile;
    Myfile.open(filename, ios::in);
    string line = "";
    clientData client;
    if (Myfile.is_open()) {
        while (getline(Myfile, line)) {
            client = line2record(line, separator);
            vclient.push_back(client);
        }
        Myfile.close();
    }
    return vclient;
}

void printClientData(const clientData& client) {
    cout << "\n\nAccount Number : " << client.account_number << endl;
    cout << "Pin Code       : " << client.PinCode << endl;
    cout << "Full Name      : " << client.FullName << endl;
    cout << "Phone Number   : " << client.Phone << endl;
    cout << "Account Balance: " << client.Balance << endl;
}
void searchDatainVector(const vector<clientData>& vclient, const string& account_to_search) {
    bool found = false; // Track if account is found
    for (const clientData& sClient : vclient) {
        if (sClient.account_number == account_to_search) {
            printClientData(sClient);
            found = true;
            break; // Exit loop once found
        }
    }
    if (!found) {
        cout << "The account number you entered does not exist." << endl;
    }
}



void search() {
    string account_to_search = read();
    vector<clientData> vclient = loadDatafromFile(ClientsFileName);
    searchDatainVector(vclient, account_to_search);
}

int main() {
    search();
    return 0;
}







#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

const string ClientsFileName = "Clients.txt";

struct sClient {
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
};

vector<string> SplitString(string S1, string Delim) {
    vector<string> vString;
    size_t pos = 0;
    string sWord;
    // Use find() function to get the position of the delimiters
    while ((pos = S1.find(Delim)) != string::npos) {
        sWord = S1.substr(0, pos); // Store the word
        if (sWord != "") {
            vString.push_back(sWord);
        }
        S1.erase(0, pos + Delim.length());
    }
    if (S1 != "") {
        vString.push_back(S1); // Add last word of the string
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

vector<sClient> LoadClientsDataFromFile(string FileName) {
    vector<sClient> vClients;
    fstream MyFile;
    MyFile.open(FileName, ios::in); // Read mode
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
    cout << "\nPin Code      : " << Client.PinCode;
    cout << "\nName          : " << Client.Name;
    cout << "\nPhone         : " << Client.Phone;
    cout << "\nAccount Balance: " << Client.AccountBalance << endl;
}

bool FindClientByAccountNumber(string AccountNumber, sClient &Client) {
    vector<sClient> vClients = LoadClientsDataFromFile(ClientsFileName);
    for (sClient C : vClients) {
        if (C.AccountNumber == AccountNumber) {
            Client = C;
            return true;
        }
    }
    return false;
}

string ReadClientAccountNumber() {
    string AccountNumber = "";
    cout << "\nPlease enter Account Number: ";
    cin >> AccountNumber;
    return AccountNumber;
}

int main() {
    sClient Client;
    string AccountNumber = ReadClientAccountNumber();
    if (FindClientByAccountNumber(AccountNumber, Client)) {
        PrintClientCard(Client);
    } else {
        cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!" << endl;
    }
    system("pause>0");
    return 0;
}
