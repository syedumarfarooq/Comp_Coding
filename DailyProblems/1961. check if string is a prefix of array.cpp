
*// first method TC: O(word+n) bcz in every word we r comparing strings
//in cpp comparing string first checks its length then if the length is same they match every character
//so it check only length each time until one matches if not no so its basically o(1)
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp;
        for(auto &word:words){
            temp+=word;
            if(temp==s)return true;
        }
        return false;
    }
};
*// second method tc: O(min(words,s)) if words size is less then it will go up untill all words are traversed if s is minimum it will go up until s
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        for(string &word:words){
            for(char &ch:word){
                if(i<s.length()&&ch==s[i]){
                    i++;
                }else{
                    return false;
                }
            }
            if(i==s.length())return true;
        }
        return false;
    }
};