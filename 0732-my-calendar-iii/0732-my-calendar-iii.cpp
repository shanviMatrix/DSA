class MyCalendarThree {
public:
    map<int, int> events;
    MyCalendarThree() {
    }

    int book(int start, int end) {
        events[start]++;
        events[end]--;

        int active = 0;
        int answer = 0;

        for (auto event : events) {
            active += event.second;
            answer = max(answer, active);
        }

        return answer;
    }
};