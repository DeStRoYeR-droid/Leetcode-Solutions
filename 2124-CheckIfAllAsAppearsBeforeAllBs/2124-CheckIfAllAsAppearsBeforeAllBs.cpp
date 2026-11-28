// Last updated: 28/11/2026, 10:09:47
class Solution {
public:
    bool checkString(string s) {
        bool b = false;
        for (const char& c : s){
            if (b && c == 'a') return false;
            else if (c == 'b') b = true;
        }   
        return true;
    }
};