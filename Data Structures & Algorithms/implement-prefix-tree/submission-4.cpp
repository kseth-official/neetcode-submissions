class PrefixTree {
public:
    PrefixTree() {
       root.ch = '\0';
       root.endsWord=false;
    }
    
    void insert(string word) {
        Node* curr = &root;
        int n=word.size();
        for (int i=0;i<n;i++) {
            char ch = word[i];
            if (curr->nexts.count(ch) == 0) {
                Node* nn = new Node();
                nn->ch = ch;
                nn->endsWord=i==n-1 ? true : false;

                curr->nexts[ch]=nn;
                curr=nn;
            } else {
                curr = curr->nexts[ch];
                if (i==n-1)
                    curr->endsWord=true;
            } 
        }
    }
    
    bool search(string word) {
        Node* curr=&root;
        int n=word.size();
        for (int i=0;i<n;i++) {
            char ch = word[i];
            if (curr->nexts.count(ch) == 0) {
                return false;
            } else {
                curr = curr->nexts[ch];
                if (i==n-1 && curr->endsWord)
                    return true;
            }
        }
        return false;
    }
    
    bool startsWith(string prefix) {
        Node* curr=&root;
        int n=prefix.size();
        for (int i=0;i<n;i++) {
            char ch = prefix[i];
            if (curr->nexts.count(ch) == 0) {
                return false;
            } else {
                curr = curr->nexts[ch];
            }
        }
        return true;
    }
private:    
    struct Node {
        char ch;
        bool endsWord;
        unordered_map<char,Node*> nexts;
    };

    Node root;
};
