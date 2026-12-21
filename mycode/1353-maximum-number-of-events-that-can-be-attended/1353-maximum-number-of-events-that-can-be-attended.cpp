class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {
    sort(events.begin(), events.end()); // sort by start day
    priority_queue<int, vector<int>, greater<int>> pq;
    
    int n = events.size();
    int day = 1, i = 0, attended = 0;
    
    // find the last day of any event
    int last_day = 0;
    for (auto& e : events) {
        last_day = max(last_day, e[1]);
    }
    
    for (day = 1; day <= last_day; day++) {
        // Add all events starting today
        while (i < n && events[i][0] == day) {
            pq.push(events[i][1]); // push end day
            i++;
        }
        
        // Remove all events that have already ended
        while (!pq.empty() && pq.top() < day) {
            pq.pop();
        }
        
        // Attend the event that ends earliest
        if (!pq.empty()) {
            pq.pop();
            attended++;
        }
    }
    
    return attended;

    }
};