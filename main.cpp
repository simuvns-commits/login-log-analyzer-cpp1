#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    ifstream file("login_logs.txt");

    if (!file.is_open())
    {
        cout << "Error opening login log file!" << endl;
        return 1;
    }

    string ip, status;

    map<string, int> failedAttempts;

    int totalAttempts = 0;
    int successfulLogins = 0;
    int failedLogins = 0;
    int invalidRecords = 0;
    int suspiciousThreshold = 3;

    while (file >> ip >> status)
{
    if (status != "LOGIN_SUCCESS" &&
        status != "LOGIN_FAILED")
    {
        invalidRecords++;
        continue;
    }
        totalAttempts++;

        if (status == "LOGIN_FAILED")
        {
            failedAttempts[ip]++;
            failedLogins++;
        }
        else if (status == "LOGIN_SUCCESS")
        {
            successfulLogins++;
        }
    }

    file.close();

    cout << "\n====================================\n";
cout << " LOGIN LOG ANALYZER\n";
cout << "====================================\n";
cout << "\n ANALYSIS REPORT\n";
cout << "------------------------------------\n";

cout << "\nLOGIN SUMMARY\n";
cout << "------------------------------------\n";
cout << "Total Attempts : " << totalAttempts << endl;
cout << "Successful Logins : " << successfulLogins << endl;
cout << "Failed Logins : " << failedLogins << endl;
cout << "Invalid Records : " << invalidRecords << endl;
cout << "------------------------------------\n";


    


    cout << "\nFailed Attempts By IP:\n";
    vector<pair<string, int>> sortedAttempts;

for (auto entry : failedAttempts)
{
    sortedAttempts.push_back(entry);
}

sort(sortedAttempts.begin(), sortedAttempts.end(),
     [](auto a, auto b)
     {
         return a.second > b.second;
     });

cout << "\nFAILED ATTEMPTS BY IP:\n";
cout <<
"------------------------------------\n";


for (auto entry : sortedAttempts)
{
    cout << "IP Address: " << entry.first
     << " | Failed Attempts: " << entry.second << endl;

    if (entry.second >= suspiciousThreshold)
    {
        cout << "WARNING: SUSPICIOUS IP!" << endl;
    }
}

cout << "\n====================================\n";
cout << " ANALYSIS COMPLETED\n";
cout << "====================================\n";

 return 0;
}