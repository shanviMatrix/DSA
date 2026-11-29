class MyCalendarTwo {
public:
    vector<pair<int, int>> bookings;
    vector<pair<int, int>> overlaps;

    MyCalendarTwo() {
    }

    bool book(int start, int end) {
        for (auto event : overlaps) {
            if (start < event.second && end > event.first) {
                return false;
            }
        }
        for (auto event : bookings) {
            int s = max(start, event.first);
            int e = min(end, event.second);

            if (s < e) {
                overlaps.push_back({s, e});
            }
        }
        bookings.push_back({start, end});

        return true;
    }
};