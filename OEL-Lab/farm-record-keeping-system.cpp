// Open-Ended Lab: Farm Record Keeping Program
// Records expenses and sales, stores them in a CSV file,
// and shows profit or loss for each crop season.
// Hassan Shahzad | Roll No: 2026-UAM-5832
#include <cassert>
#include <fstream>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

const string DATA_FILE = "farm_records.csv";

struct Record {
    string season;    // e.g. Kharif-2026
    string crop;      // e.g. Wheat
    string type;      // Expense or Sale
    string category;  // Seed, Fertiliser, Diesel, Labour, Other, Crop Sale
    double amount = 0;
};

// ---------- Input helpers (program must not crash on invalid input) ----------

string readLine(const string& prompt) {
    string value;
    cout << prompt;
    getline(cin, value);
    // Commas would break the CSV format, so replace them with spaces
    for (char& ch : value)
        if (ch == ',') ch = ' ';
    return value;
}

bool readAmount(const string& prompt, double& amount) {
    cout << prompt;
    if (!(cin >> amount)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid amount. Please enter a number.\n";
        return false;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    if (amount <= 0) {
        cout << "Amount must be greater than zero.\n";
        return false;
    }
    return true;
}

// ---------- File handling: data persists between runs ----------

vector<Record> loadRecords() {
    vector<Record> records;
    ifstream in(DATA_FILE);
    if (!in) return records;  // First run: no file yet, start empty

    string line;
    getline(in, line);  // Skip header
    while (getline(in, line)) {
        if (line.empty()) continue;
        stringstream ss(line);
        Record r;
        string amountText;
        getline(ss, r.season, ',');
        getline(ss, r.crop, ',');
        getline(ss, r.type, ',');
        getline(ss, r.category, ',');
        getline(ss, amountText);
        try {
            r.amount = stod(amountText);
            records.push_back(r);
        } catch (...) {
            // Skip malformed lines instead of crashing
            continue;
        }
    }
    return records;
}

void saveRecord(const Record& r) {
    bool fileExists = ifstream(DATA_FILE).good();
    ofstream out(DATA_FILE, ios::app);
    if (!out) {
        cout << "Could not open " << DATA_FILE << " for saving.\n";
        return;
    }
    if (!fileExists)
        out << "Season,Crop,Type,Category,Amount\n";
    out << r.season << "," << r.crop << "," << r.type << ","
        << r.category << "," << r.amount << "\n";
}

// ---------- Calculations ----------

double totalByType(const vector<Record>& records, const string& season,
                   const string& type) {
    double total = 0;
    for (const Record& r : records)
        if ((season.empty() || r.season == season) && r.type == type)
            total += r.amount;
    return total;
}

double profitLoss(const vector<Record>& records, const string& season) {
    return totalByType(records, season, "Sale") -
           totalByType(records, season, "Expense");
}

// ---------- Menu actions ----------

void addRecord(vector<Record>& records, const string& type) {
    Record r;
    r.type = type;
    r.season = readLine("Enter season (e.g. Kharif-2026): ");
    r.crop = readLine("Enter crop name (e.g. Wheat): ");
    if (r.season.empty() || r.crop.empty()) {
        cout << "Season and crop cannot be empty.\n";
        return;
    }

    if (type == "Expense") {
        cout << "Expense category:\n";
        cout << "1. Seed\n2. Fertiliser\n3. Diesel\n4. Labour\n5. Other\n";
        string choice = readLine("Choose category (1-5): ");
        if (choice == "1") r.category = "Seed";
        else if (choice == "2") r.category = "Fertiliser";
        else if (choice == "3") r.category = "Diesel";
        else if (choice == "4") r.category = "Labour";
        else if (choice == "5") r.category = "Other";
        else {
            cout << "Invalid category choice.\n";
            return;
        }
    } else {
        r.category = "Crop Sale";
    }

    if (!readAmount("Enter amount (Rs): ", r.amount)) return;

    records.push_back(r);
    saveRecord(r);
    cout << type << " saved: " << r.season << " | " << r.crop << " | "
         << r.category << " | Rs " << r.amount << "\n";
}

void viewRecords(const vector<Record>& records) {
    if (records.empty()) {
        cout << "No records yet.\n";
        return;
    }
    cout << "\nSeason\t\tCrop\tType\tCategory\tAmount (Rs)\n";
    cout << "------------------------------------------------------------\n";
    for (const Record& r : records) {
        cout << r.season << "\t" << r.crop << "\t" << r.type << "\t"
             << r.category << "\t" << r.amount << "\n";
    }
}

void seasonSummary(const vector<Record>& records) {
    string season = readLine("Enter season (e.g. Kharif-2026): ");
    double expenses = totalByType(records, season, "Expense");
    double sales = totalByType(records, season, "Sale");
    double result = sales - expenses;

    cout << "\nSummary for " << season << "\n";
    cout << "Total expenses: Rs " << expenses << "\n";
    cout << "Total sales:    Rs " << sales << "\n";
    if (result >= 0)
        cout << "Profit:         Rs " << result << "\n";
    else
        cout << "Loss:           Rs " << -result << "\n";
}

void overallSummary(const vector<Record>& records) {
    double expenses = totalByType(records, "", "Expense");
    double sales = totalByType(records, "", "Sale");
    double result = sales - expenses;

    cout << "\nOverall summary (all seasons)\n";
    cout << "Total expenses: Rs " << expenses << "\n";
    cout << "Total sales:    Rs " << sales << "\n";
    if (result >= 0)
        cout << "Overall profit: Rs " << result << "\n";
    else
        cout << "Overall loss:   Rs " << -result << "\n";
}

// ---------- Built-in tests ----------

void runTests() {
    vector<Record> sample = {
        {"Kharif-2026", "Wheat", "Expense", "Seed", 5000},
        {"Kharif-2026", "Wheat", "Expense", "Diesel", 3000},
        {"Kharif-2026", "Wheat", "Sale", "Crop Sale", 12000},
        {"Rabi-2026", "Cotton", "Expense", "Labour", 4000},
        {"Rabi-2026", "Cotton", "Sale", "Crop Sale", 2500},
    };
    assert(totalByType(sample, "Kharif-2026", "Expense") == 8000);
    assert(totalByType(sample, "Kharif-2026", "Sale") == 12000);
    assert(profitLoss(sample, "Kharif-2026") == 4000);
    assert(profitLoss(sample, "Rabi-2026") == -1500);
    assert(totalByType(sample, "", "Expense") == 12000);
    assert(totalByType(sample, "", "Sale") == 14500);
    assert(profitLoss(sample, "") == 2500);
    assert(totalByType(sample, "No-Such-Season", "Sale") == 0);
    cout << "Built-in tests passed.\n";
}

// ---------- Main ----------

int main() {
    runTests();
    vector<Record> records = loadRecords();

    cout << "\n=== Farm Record Keeping Program ===\n";
    cout << records.size() << " record(s) loaded from " << DATA_FILE << "\n";

    while (true) {
        cout << "\n1. Add expense\n";
        cout << "2. Add sale\n";
        cout << "3. View all records\n";
        cout << "4. Season summary (profit/loss)\n";
        cout << "5. Overall summary\n";
        cout << "0. Exit\n";

        string choice = readLine("Choose an option: ");

        if (choice == "1") addRecord(records, "Expense");
        else if (choice == "2") addRecord(records, "Sale");
        else if (choice == "3") viewRecords(records);
        else if (choice == "4") seasonSummary(records);
        else if (choice == "5") overallSummary(records);
        else if (choice == "0") {
            cout << "Goodbye. Records are saved in " << DATA_FILE << "\n";
            break;
        } else {
            cout << "Invalid option. Please choose 0 to 5.\n";
        }
    }
    return 0;
}
