class Solution {
public:
    bool isAnagram(string s, string t) {
        int l1=size(s);
        int l2=size(t);
        int l=max(l1,l2);
        if(l1!=l2)
        {
            return false;
        }
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        for(int i=0;i<l;i++)
        {
            if(s[i]!=t[i])
                return false;
        }   
        return true;
    }
};