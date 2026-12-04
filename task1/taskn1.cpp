#include <iostream>
#include <string>
#include <cctype>
using namespace std;

enum Status { OnTime, Delayed, Boarding, Cancelled };

struct FlightEntry {
    string numr;
    string city;
    Status status;
    int numv;
};

bool perevirka(const FlightEntry& fl) {
    if (fl.numr.size() != 6) return false;

    for (int i = 0; i < 2; ++i) {
        if (!isalpha(fl.numr[i])) return false;
    }

    for (int i = 2; i < 6; ++i) {
        if (!isdigit(fl.numr[i])) return false;
    }

    return true;
}
void search(FlightEntry* fl, const string& ser, int n) {
    for (int i = 0; i < n; ++i) {
        if (fl[i].numr == ser) {
            cout << "your flight N" << i + 1;
        }
        else {
            cout << "not found";
        }
    }
}
int rah(FlightEntry* fl, int n) {
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        if (fl[i].status == 1 || fl[i].status == 3) {
            sum++;
        }
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter number of flights: ";
    cin >> n;

    FlightEntry* flight = new FlightEntry[n];

    for (int i = 0; i < n; i++) {
        cout << "Enter data of flight N" << i + 1 << " (flight num, city, gate num) : ";
        cin >> flight[i].numr >> flight[i].city >> flight[i].numv;

        while (!perevirka(flight[i])) {
            cout << "Wrong format: ";
            cin >> flight[i].numr;
        }

        int st;
        cout << "Enter status (0 - OnTime, 1 - Delayed, 2 - Boarding, 3 - Cancelled): ";
        cin >> st;
        if (st >= 0 && st <= 3) {
            flight[i].status = Status(st);
        }
        else {
            flight[i].status = OnTime;
        }
    }
    string ser;
    cout << "enter num of flight";
    cin >> ser;
    search(flight, ser, n);
    cout << rah(flight, n);
    delete[] flight;
    return 0;
}