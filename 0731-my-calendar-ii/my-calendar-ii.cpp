class MyCalendarTwo {
public:
    vector<pair<int,int>> bookings;
    vector<pair<int,int>> overlaps;

    MyCalendarTwo() {}

    bool book(int start, int end) {
        // Step 1: Check triple booking
        for (auto [s, e] : overlaps) {
            if (start < e && end > s) {
                return false;
            }
        }

        // Step 2: Add new overlaps
        for (auto [s, e] : bookings) {
            if (start < e && end > s) {
                overlaps.push_back({max(start, s), min(end, e)});
            }
        }

        // Step 3: Add booking
        bookings.push_back({start, end});
        return true;
    }
};