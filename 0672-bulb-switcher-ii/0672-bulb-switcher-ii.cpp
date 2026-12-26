class Solution {
    string fn1(string cur)
    {
        for(int i = 0; i< cur.size(); i++)
        {
            if(cur[i] == 'T')
                cur[i] = 'F';
            else
                cur[i] = 'T';
        }
        return cur;
    }
    string fn2(string cur)
    {
        for(int i = 0; i< cur.size(); i+=2)
        {
            if(cur[i] == 'T')
                cur[i] = 'F';
            else
                cur[i] = 'T';
        }
        return cur;
    }
    string fn3(string cur)
    {
        for(int i = 1; i< cur.size(); i+=2)
        {
            if(cur[i] == 'T')
                cur[i] = 'F';
            else
                cur[i] = 'T';
        }
        return cur;
    }
    string fn4(string cur)
    {
        for(int i = 0; i< cur.size(); i+=3)
        {
            if(cur[i] == 'T')
                cur[i] = 'F';
            else
                cur[i] = 'T';
        }
        return cur;
    }
public:
    int flipLights(int n, int presses) {
        if(presses == 0)
            return 1; 

        string str = "";
        for(int i = 1; i<= n; i++)
            str.push_back('T');
        
        int ans = 0; 
        queue<string>q;
        q.push(str);
        unordered_map<string, bool>mp;
        while(!q.empty() && presses-->0)
        {
            int sz = q.size(); 
            mp.clear();
            while(sz--)
            {
                auto cur = q.front();
                q.pop();
                string x1 = fn1(cur);
                string x2 = fn2(cur);
                string x3 = fn3(cur);
                string x4 = fn4(cur);
                // cout<<x1<<" "<<x2<<" "<<x3<<" "<<x4<<"\n";
                if(mp[x1] == false)
                {
                    q.push(x1);
                    mp[x1] = true; 
                    if(presses == 0)
                        ans++;
                    // cout<<x1<<" 1\n";
                }
                if(mp[x2] == false)
                {
                    q.push(x2);
                    mp[x2] = true; 
                    if(presses == 0)
                        ans++;
                    // cout<<x2<<" 2\n";
                }
                if(mp[x3] == false)
                {
                    q.push(x3);
                    mp[x3] = true; 
                    if(presses == 0)
                        ans++;
                    // cout<<x3<<" 3\n";
                }
                if(mp[x4] == false)
                {
                    q.push(x4);
                    mp[x4] = true; 
                    if(presses == 0)
                        ans++;
                    // cout<<x4<<" 4\n";
                }
                
            }
        }
        return ans;
    }
};