#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <map>
#include <array>
#include <algorithm>
#include <iomanip>

using namespace std;

struct Entry {
    int year{};
    int month{};
    int day{};
    double price{};
    string date;
};

static bool parseLine(const string& line, Entry& e) {
    // Format: MM-DD-YYYY:Price
    auto sep = line.find(':');
    if (sep == string::npos) return false;

    string d = line.substr(0, sep);
    string p = line.substr(sep + 1);

    if (d.size() != 10 || d[2] != '-' || d[5] != '-') return false;

    try {
        e.month = stoi(d.substr(0, 2));
        e.day = stoi(d.substr(3, 2));
        e.year = stoi(d.substr(6, 4));
        e.price = stod(p);
        e.date = d;
    }
    catch (...) {
        return false;
    }
    return true;
}

int main() {
    // ?? Full path to your file
    ifstream fin("C:\\Users\\wiim\\Desktop\\GasPrices.txt");

    if (!fin) {
        cerr << "Error: Could not open file at C:\\Users\\wiim\\Desktop\\GasPrices.txt\n";
        return 1;
    }

    vector<Entry> rows;
    rows.reserve(2000);

    string line;
    while (getline(fin, line)) {
        if (line.empty()) continue;
        Entry e;
        if (parseLine(line, e)) rows.push_back(e);
    }
    fin.close();

    if (rows.empty()) {
        cerr << "No data parsed.\n";
        return 1;
    }

    // 1) Average Price per Year
    map<int, pair<double, size_t>> year_stats;

    for (auto it = rows.begin(); it != rows.end(); ++it) {
        auto& ref = year_stats[it->year];
        ref.first += it->price;
        ref.second += 1;
    }

    cout << "Average Price per Year:\n";
    for (auto it = year_stats.begin(); it != year_stats.end(); ++it) {
        double avg = it->second.first / static_cast<double>(it->second.second);
        cout << it->first << ": " << fixed << setprecision(3) << avg << '\n';
    }
    cout << '\n';

    // 2) Average Price per Month (across all years)
    array<double, 13> month_sum{};
    array<size_t, 13> month_cnt{};

    for_each(rows.begin(), rows.end(), [&](const Entry& e) {
        if (e.month >= 1 && e.month <= 12) {
            month_sum[e.month] += e.price;
            month_cnt[e.month] += 1;
        }
        });

    cout << "Average Price per Month (across all years):\n";
    for (int m = 1; m <= 12; ++m) {
        if (month_cnt[m]) {
            double avg = month_sum[m] / static_cast<double>(month_cnt[m]);
            cout << setw(2) << setfill('0') << m
                << ": " << fixed << setprecision(3) << avg << '\n';
        }
    }
    cout << '\n';
    cout << setfill(' ');

    // 3) Highest and Lowest Prices per Year
    struct MinMax {
        Entry minE;
        Entry maxE;
        bool initialized{ false };
    };
    map<int, MinMax> year_minmax;

    for (auto it = rows.begin(); it != rows.end(); ++it) {
        auto& mm = year_minmax[it->year];
        if (!mm.initialized) {
            mm.minE = mm.maxE = *it;
            mm.initialized = true;
        }
        else {
            if (it->price < mm.minE.price) mm.minE = *it;
            if (it->price > mm.maxE.price) mm.maxE = *it;
        }
    }

    cout << "Lowest and Highest Prices per Year:\n";
    for (auto it = year_minmax.begin(); it != year_minmax.end(); ++it) {
        const auto& y = it->first;
        const auto& mm = it->second;
        cout << y << "  LOW: " << mm.minE.date << "  $" << fixed << setprecision(3) << mm.minE.price
            << "   HIGH: " << mm.maxE.date << "  $" << fixed << setprecision(3) << mm.maxE.price
            << '\n';
    }
    cout << '\n';

    // 4 & 5) Sorted lists to files
    vector<Entry> asc = rows;
    vector<Entry> desc = rows;

    sort(asc.begin(), asc.end(), [](const Entry& a, const Entry& b) {
        if (a.price != b.price) return a.price < b.price;
        if (a.year != b.year)   return a.year < b.year;
        if (a.month != b.month) return a.month < b.month;
        return a.day < b.day;
        });

    sort(desc.begin(), desc.end(), [](const Entry& a, const Entry& b) {
        if (a.price != b.price) return a.price > b.price;
        if (a.year != b.year)   return a.year > b.year;
        if (a.month != b.month) return a.month > b.month;
        return a.day > b.day;
        });

    ofstream fout1("C:\\Users\\wiim\\Desktop\\prices_low_to_high.txt");
    for (auto it = asc.begin(); it != asc.end(); ++it) {
        fout1 << it->date << ':' << fixed << setprecision(3) << it->price << '\n';
    }
    fout1.close();

    ofstream fout2("C:\\Users\\wiim\\Desktop\\prices_high_to_low.txt");
    for (auto it = desc.begin(); it != desc.end(); ++it) {
        fout2 << it->date << ':' << fixed << setprecision(3) << it->price << '\n';
    }
    fout2.close();

    cout << "Wrote files:\n";
    cout << "  C:\\Users\\wiim\\Desktop\\prices_low_to_high.txt\n";
    cout << "  C:\\Users\\wiim\\Desktop\\prices_high_to_low.txt\n";

    return 0;
}
