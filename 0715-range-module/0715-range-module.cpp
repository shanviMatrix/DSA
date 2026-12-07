class RangeModule {
public:
    vector<pair<int, int>> ranges;

    RangeModule() {
    }

    void addRange(int left, int right) {
        vector<pair<int, int>> temp;

        for (auto r : ranges) {
            if (r.second < left) {
                temp.push_back(r);
            }
            else if (r.first > right) {
                temp.push_back({left, right});
                left = r.first;
                right = r.second;
            }
            else {
                left = min(left, r.first);
                right = max(right, r.second);
            }
        }

        temp.push_back({left, right});
        ranges = temp;
    }

    bool queryRange(int left, int right) {
        for (auto r : ranges) {
            if (r.first <= left && r.second >= right) {
                return true;
            }
        }

        return false;
    }

    void removeRange(int left, int right) {
        vector<pair<int, int>> temp;

        for (auto r : ranges) {
            if (r.second <= left || r.first >= right) {
                temp.push_back(r);
            }
            else {
                if (r.first < left) {
                    temp.push_back({r.first, left});
                }

                if (r.second > right) {
                    temp.push_back({right, r.second});
                }
            }
        }

        ranges = temp;
    }
};