class Solution {
public:

    string encode(vector<string>& strs) {
        string out;
        out.reserve(1024);

        for (const string& s : strs) {
            out += to_string(s.size());
            out += '#';       // delimiter between length and payload
            out += s;         // payload can contain ANY ASCII chars
        }
        return out;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        int n = (int)s.size();

        while (i < n) {
            // 1) parse length up to '#'
            int len = 0;
            while (i < n && s[i] != '#') {
                len = len * 10 + (s[i] - '0');
                i++;
            }

            // now s[i] should be '#'
            i++; // skip '#'

            // 2) take next 'len' chars as the string
            res.push_back(s.substr(i, len));
            i += len;
        }

        return res;
    }
};
