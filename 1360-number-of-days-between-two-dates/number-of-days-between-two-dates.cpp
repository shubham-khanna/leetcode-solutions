#include <chrono>
#include <string>
#include <cmath>

using namespace std;
using namespace std::chrono;

class Solution {
public:
    int daysBetweenDates(string date1, string date2) {
        auto ymd1 = parseDate(date1);
        auto ymd2 = parseDate(date2);
        
        auto dp1 = year_month_day(ymd1);
        auto dp2 = year_month_day(ymd2);
        
        return abs((sys_days(dp1) - sys_days(dp2)).count());
    }

private:
    year_month_day parseDate(const string& date) {
        int y = stoi(date.substr(0, 4));
        int m = stoi(date.substr(5, 2));
        int d = stoi(date.substr(8, 2));
        return year(y)/month(m)/day(d);
    }
};