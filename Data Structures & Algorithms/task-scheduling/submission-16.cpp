class Solution {
public:
    struct Pending {
        int cnt;
        char task;
        int readyTime;
    };

    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char,int> fqs;
        for (const auto& t: tasks) {
            fqs[t]++;
        }

        priority_queue<pair<int,char>> mh;
        for (const auto& [ch, c]: fqs) {
            mh.push({c,ch});
        }
        queue<Pending> q;

        int t=0;
        while (!mh.empty() || !q.empty()) {
            if (!mh.empty()) {
                auto [freq, task] = mh.top();
                mh.pop();
                if (freq>1) {
                    Pending p(freq-1,task,t+n);
                    q.push(p);
                }
            }
            if (!q.empty() && q.front().readyTime==t) {
                mh.push({q.front().cnt, q.front().task});
                q.pop();
            }
            t++;
        }

        return t;
    }
};
