// class Solution {
// public:
//     char findTheDifference(string s, string t) {

//         int ch[26] = {0};

//         for(int i = 0; i < t.length(); i++) {
//             ch[t[i] - 'a']++;
//         }

//         for(int i = 0; i < s.length(); i++) {
//             ch[s[i] - 'a']--;
//         }

//         for(int i = 0; i < 26; i++) {
//             if(ch[i] != 0) {
//                 return 'a' + i;
//             }
//         }

//         return ' ';
//     }
// };

class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char,int> mp;
        for(int i = 0; i < t.length(); i++) {
            mp[t[i]]++;
        }
        for(int i=0;i<s.length();i++){
            mp[s[i]]--;
        }
        for(auto &it:mp){
            if(it.second!=0){
                return it.first;
            }
        }

        

        return ' ';
    }
};