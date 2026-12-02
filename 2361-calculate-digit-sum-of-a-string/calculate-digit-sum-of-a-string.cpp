class Solution {
public:
    string summ(string s) {
        int sum = 0;

        for(int i = 0; i < s.size(); i++) {
            sum += s[i] - '0';
        }

        return to_string(sum);
    }

    string concat(string s, int k) {
        if(s.size() <= k) return s;

        string fin = "";

        for(int i = 0; i < s.size(); i += k) {
            string n = s.substr(i, k);

            string add = summ(n);
            fin += add;
        }

        if(fin.size() <= k) return fin;

        return concat(fin, k);
    }

    string digitSum(string s, int k) {
        return concat(s, k);
    }
};