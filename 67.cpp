// 67. Add Binary

class Solution {
public:
    string addBinary(string a, string b) {
        string ans = "";
        int carry = 0;

        while (!a.empty() || !b.empty() || carry){
            int sum = carry;
            if (!a.empty()){
                sum += a.back() - '0';
                a.pop_back();
            }

            if (!b.empty()){
                sum += b.back() - '0';
                b.pop_back();
            }

            ans += (sum % 2) + '0';
            carry = sum / 2;
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};