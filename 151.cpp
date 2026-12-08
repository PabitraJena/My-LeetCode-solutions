// 151. Reverse Words in a String
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());

        int n = s.size();
        int l = 0, r = 0, i = 0;

        while (i < n){
            while (i < n && s[i] == ' '){
                i++;
            }

            if (i == n){
                break;
            }

            if (l > 0){
                s[l++] = ' ';
            }

            r = l;
            while (i < n && s[i] != ' '){
                s[r++] = s[i++];
            }

            reverse(s.begin() + l, s.begin() + r);

            l = r;
        }

        s.resize(l);
        return s;
    }
};