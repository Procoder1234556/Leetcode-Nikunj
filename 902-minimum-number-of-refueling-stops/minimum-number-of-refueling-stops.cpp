class Solution {
public:
    int minRefuelStops(int target, int startFuel, vector<vector<int>>& stations) {
        priority_queue<int> pq;          // max heap
        long long fuel = startFuel;      // overflow se bachne ke liye long long
        int stops = 0, i = 0, n = stations.size();

        while (fuel < target) {
            // jitne pump abhi tak pahunch me hain, sab yaad rakho
            while (i < n && stations[i][0] <= fuel) {
                pq.push(stations[i][1]);
                i++;
            }
            if (pq.empty()) return -1;   // koi pump bacha hi nahi
            fuel += pq.top();            // sabse bada petrol bharo
            pq.pop();
            stops++;
        }
        return stops;
    }
};