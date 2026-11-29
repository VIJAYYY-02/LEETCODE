class Solution {
public:
    int heightChecker(vector<int>& h) {
        vector<int> t=h;// count mismatcyhess
        sort(t.begin(),t.end());
        int c=0;
       for(int i = 0; i < h.size(); i++){
            if(h[i]!=t[i]) c++;

        }
        return c;
    }
};