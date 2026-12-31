class Solution {
public:
    string reorganizeString(string s) {
        unordered_map<char,int> fqs;
        for (const auto& c: s) {
            fqs[c]++;
        }

        string res="";
        priority_queue<pair<int,char>> mh;
        for (const auto& [ch, cnt]: fqs) {
            mh.push({cnt,ch});
        }

        queue<tuple<int,char,int>> q;

        int t=0;
        while (!mh.empty() || !q.empty()) {
            if (mh.empty()) {
                return "";
            }
        
            t++;
            auto [cnt, ch] = mh.top();
            mh.pop();
        
            if (!res.empty() && res.back() == ch) {
                return "";
            }
        
            res += ch;
            if (cnt > 1) {
                q.push({cnt - 1, ch, t + 1});
            }
        
            if (!q.empty()) {
                auto [nextCnt, nextCh, readyTime] = q.front();
                if (readyTime == t) {
                    q.pop();
                    mh.push({nextCnt, nextCh});
                }
            }
        }

        return res;
    }
};