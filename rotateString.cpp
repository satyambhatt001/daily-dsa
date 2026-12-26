// Example 1:

// Input: s = "abcde", goal = "cdeab"
// Output: true
// Example 2:

// Input: s = "abcde", goal = "abced"
// Output: false


class Solution {
public:
    bool rotateString(string s, string goal) {
        int n=s.size();
        int n1=goal.size();
          if (n != n1){ 
            return false;
          }

    for (int i = 0; i < s.size(); i++) {
        rotate(s.begin(), s.begin() + 1, s.end());
        if (s == goal) 
        return true;
    }
    return false;
    }
};



//2nd approach: goal is a rotation of s iff goal occurs in s + s.
// Use KMP to search for it in O(n) time.

// Returns true if pattern occurs in text (Knuth-Morris-Pratt).
bool kmpSearch(const string& text, const string& pattern) {
    int m = pattern.size();
    if (m == 0) return true;

    // lps[i] = length of the longest proper prefix of pattern[0..i]
    // that is also a suffix of it.
    vector<int> lps(m, 0);
    for (int i = 1, len = 0; i < m; ) {
        if (pattern[i] == pattern[len]) {
            lps[i++] = ++len;
        } else if (len > 0) {
            len = lps[len - 1];
        } else {
            lps[i++] = 0;
        }
    }

    for (int i = 0, j = 0; i < (int)text.size(); ) {
        if (text[i] == pattern[j]) {
            i++; j++;
            if (j == m) return true;
        } else if (j > 0) {
            j = lps[j - 1];
        } else {
            i++;
        }
    }
    return false;
}

bool rotateString(string s, string goal) {
    if (s.length() != goal.length()) return false;
    string text = s + s;

    return kmpSearch(text, goal);
}

//3rd approach

class Solution {
public:
    bool rotateString(string s, string goal) {
        
        if (s.length() != goal.length())
            return false;


        string doubled = s + s;


        if (doubled.find(goal) != string::npos)
            return true;

        return false;
    }
};
