class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string> res;

        int l=0,r=0;
        while (r < words.size()) {
            int len=0;
            int minSpace=0;
            while(r < words.size() && len+words[r].size()+minSpace<=maxWidth) {
                len+=words[r].size()+minSpace;
                minSpace=1;
                r++;
            }
            if (r==words.size() || l == r-1) {
                res.push_back(leftJustify(l,r,words,maxWidth));
            } else {
                res.push_back(evenJustify(l,r,words,maxWidth));
            }
            l=r;
        }

        return res;
    }

    string evenJustify(int l, int r, vector<string>& words, int maxWidth) {
        string res = "";
        int totalLen = 0;
        for (int i = l; i < r; i++)
            totalLen += words[i].size();
    
        int gaps = r - l - 1;
        int spaces = maxWidth - totalLen;
        int avgSpace = spaces / gaps;
        int extraSpace = spaces % gaps;
    
        for (int i = l; i < r - 1; i++) {
            res += words[i] + createSpace(avgSpace + (i - l < extraSpace ? 1 : 0));
        }
        res += words[r - 1];
        return res;
    }

    string leftJustify(int l, int r, vector<string>& words, int maxWidth) {
        string res="";
        for (int i=l;i<r-1;i++) {
            res+=words[i]+" ";
        }
        res+=words[r-1];
        if (res.size() != maxWidth)
            res+=createSpace(maxWidth-res.size());
        return res;
    }

    string createSpace(int n) {
        string res="";
        for (int i=0;i<n;i++)
            res+=" ";
        return res;
    }
};