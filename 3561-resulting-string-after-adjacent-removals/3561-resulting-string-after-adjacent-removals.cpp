class Solution {
public:
    string resultingString(string s) {

        stack<char> st;
        int i = 0; 
        while(i< s.size())
        {
            if(st.empty())
                st.push(s[i]);
            else if(abs((st.top()-'a')-(s[i]-'a')) == 1 || s[i] == 'a' && st.top()=='z' || s[i] == 'z' && st.top()=='a')
                st.pop();
            else
                st.push(s[i]);
            
            i++;
        }
        string ans ="";
        while(!st.empty())
        {
            ans.push_back(st.top()); st.pop();
        }
        reverse(ans.begin(), ans.end());return ans; 
    }
};