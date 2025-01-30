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
        cout << "The account number ("<<account_to_search<<") does not exist." << endl;
    }
}
string ConvertRecordToLine(const clientData& client,string seperator) {
   string s1="";
 
    s1+=client.account_numper+seperator;
    s1+=client.PinCode+seperator;
    s1+=client.FullName+seperator;
    s1+=client.Phone+seperator;
    s1+=to_string(client.Balance);
    return s1;
}
vector <clientData> SaveClientsDataToFile(string FileName, vector <clientData>& vClients, string AccountNumber)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out); // overwrite

	string DataLine = "";

	if (MyFile.is_open())
	{

		for (clientData& C : vClients)
		{
			if (C.AcountNumber != AccountNumber)
			{
				//  نخزن في الملف فقط البيانات التي ليس فيها رقم العميل الذي نبحث عنه
				DataLine = ConvertRecordToLine(C);
				MyFile << DataLine << endl;
			}
		}

		MyFile.close();
	}

	return vClients;
}


void search2delet() {
    string account_to_search = read();
    char delet='n';
    vector<clientData> vclient = loadDatafromFile(ClientsFileName);
    cout << "\n\nAre you sure you want delete this client? y/n ? ";   
    cin >> delet;
     if (Answer == 'y' || Answer == 'Y') 
    {searchDatainVector(vclient, account_to_search);
         cout << "\n\nClient Deleted Successfully."; 
    }  \
     else
      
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
    bool MarkForDelete = false;
};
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

vector <clientData> SaveClientsDataToFile(string FileName, vector <clientData>& vClients, string AccountNumber)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out); // overwrite

	string DataLine = "";

	if (MyFile.is_open())
	{

		for (clientData& C : vClients)
		{
			if (C.AcountNumber != AccountNumber)
			{
				//  نخزن في الملف فقط البيانات التي ليس فيها رقم العميل الذي نبحث عنه
				DataLine = ConvertRecordToLine(C);
				MyFile << DataLine << endl;
			}
		}

		MyFile.close();
	}

	return vClients;
}

bool DeleteClientByAccountNumber(string AccountNumber, vector<sClient>& vClients) {
    sClient Client;
    char Answer = 'n';
    if (FindClientByAccountNumber(AccountNumber, vClients, Client)) {
        PrintClientCard(Client);
        cout << "\n\nAre you sure you want to delete this client? y/n ? ";
        cin >> Answer;
        if (Answer == 'y' || Answer == 'Y') {
            SaveClientsDataToFile(ClientsFileName, vClients);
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
    DeleteClientByAccountNumber(AccountNumber, vClients);
    system("pause>0");
    return 0;
}
