class Solution {
public:
    bool isRectangleCover(vector<vector<int>>& rectangles) {
        int minX = INT_MAX, minY = INT_MAX;
        int maxX = INT_MIN, maxY = INT_MIN;

        long long area = 0;
        set<pair<int, int>> points;

        for (auto r : rectangles) {
            minX = min(minX, r[0]);
            minY = min(minY, r[1]);
            maxX = max(maxX, r[2]);
            maxY = max(maxY, r[3]);

            area += 1LL * (r[2] - r[0]) * (r[3] - r[1]);

            vector<pair<int, int>> corners = {
                {r[0], r[1]}, {r[0], r[3]},
                {r[2], r[1]}, {r[2], r[3]}
            };

            for (auto p : corners) {
                if (points.count(p))
                    points.erase(p);
                else
                    points.insert(p);
            }
        }

        long long bigArea = 1LL * (maxX - minX) * (maxY - minY);

        if (area != bigArea)
            return false;

        if (points.size() != 4)
            return false;

        if (!points.count({minX, minY}) ||
            !points.count({minX, maxY}) ||
            !points.count({maxX, minY}) ||
            !points.count({maxX, maxY}))
            return false;

        return true;
    }
};