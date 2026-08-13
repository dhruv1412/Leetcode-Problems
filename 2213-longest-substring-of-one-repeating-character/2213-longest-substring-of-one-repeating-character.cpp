struct Node {
    int max_len;
    int pref_len;
    int suff_len;
    char pref_char;
    char suff_char;
    int size;

    Node() {    // Default 
        max_len = pref_len = suff_len = size = 0;
        pref_char = suff_char = '#'; 
    }

    Node(char c) {  // For leaf nodee
        max_len = pref_len = suff_len = size = 1;
        pref_char = suff_char = c;
    }
};

Node seg_tree[4 * 100005];
string s;

Node merge(const Node& left, const Node& right) {
    Node res;
    res.size = left.size + right.size;
    res.pref_char = left.pref_char;
    res.suff_char = right.suff_char;

    res.pref_len = left.pref_len;   
    if (left.pref_len == left.size && left.pref_char == right.pref_char) {
        res.pref_len += right.pref_len; // if left seg pref & right seg pref combine 
    }

    res.suff_len = right.suff_len;
    if (right.suff_len == right.size && right.suff_char == left.suff_char) {
        res.suff_len += left.suff_len;  // if right seg suff & left seg suff combine 
    }

    res.max_len = max(left.max_len, right.max_len);
    if (left.suff_char == right.pref_char) {
        res.max_len = max(res.max_len, left.suff_len + right.pref_len); // if right seg pref & left seg suff combine 
    }

    return res;
}

void build(int i, int l, int r) {
    if (l == r) {
        seg_tree[i] = Node(s[l]);
        return;
    }
    
    int mid = (l + r) >> 1;
    build(2 * i, l, mid);
    build(2 * i + 1, mid + 1, r);
    
    seg_tree[i] = merge(seg_tree[2 * i], seg_tree[2 * i + 1]);
}

void update(int i, int l, int r, int pos, char c) {
    if (l == r) {
        seg_tree[i] = Node(c); 
        return;
    }

    int mid = (l + r) >> 1;
    if (pos <= mid) {
        update(2 * i, l, mid, pos, c);
    } else {
        update(2 * i + 1, mid + 1, r, pos, c);
    }
    
    seg_tree[i] = merge(seg_tree[2 * i], seg_tree[2 * i + 1]);
}

class Solution {
public:
    vector<int> longestRepeating(string s_input, string queryCharacters, vector<int>& queryIndices) {
        s = s_input;
        int n = s.length();
        int k = queryCharacters.length();
        
        build(1, 0, n - 1);  
        vector<int> ans;
        ans.reserve(k);
        
        for (int i = 0; i < k; i++) {
            int pos = queryIndices[i];
            char c = queryCharacters[i];
            
            update(1, 0, n - 1, pos, c);
            
            ans.push_back(seg_tree[1].max_len);
        }
        
        return ans;
    }
};