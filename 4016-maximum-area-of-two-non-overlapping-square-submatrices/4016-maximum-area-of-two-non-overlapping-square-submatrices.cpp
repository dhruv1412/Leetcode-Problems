class Solution {
public:
    int check(int mid, vector<vector<int>>& pref)    {
        int minR = pref.size(), maxR = -1, minC = pref[0].size(), maxC = -1;
        for(int i = 0; i < pref.size(); i++) {
            for(int j = 0; j < pref[0].size(); j++)  {
                int totOne = 0;
                if((i+mid-1) < pref.size() && (j+mid-1) < pref[0].size())  {
                    totOne += pref[i+mid-1][j+mid-1];
                    if(j-1 >= 0)    totOne -= pref[i+mid-1][j-1];
                    if(i-1 >= 0)    totOne -= pref[i-1][j+mid-1]; 
                    if(i-1 >= 0 && j-1 >= 0)    totOne += pref[i-1][j-1];
                }
                
                if(totOne == mid*mid)   {
                    minR = min(minR, i);    maxR = max(maxR, i);
                    minC = min(minC, j);    maxC = max(maxC, j);
                }
            }
        }
        if(maxR-minR >= mid || maxC-minC >= mid)    return true;
        else    return false;
    }

    int maxArea(vector<vector<int>>& mat) {
        vector<vector<int>> pref(mat.size(), vector<int> (mat[0].size(), 0));

        for(int i = 0; i < mat.size(); i++) {
            for(int j = 0; j < mat[0].size(); j++)  {
                pref[i][j] = mat[i][j];
                if(i-1 >= 0)    pref[i][j] += pref[i-1][j];
                if(j-1 >= 0)    pref[i][j] += pref[i][j-1];
                if(i-1 >= 0 && j-1 >= 0)    pref[i][j] -= pref[i-1][j-1];
            }
        }

        int ans = 0, low = 1, high = max(mat.size(), mat[0].size())/2;
        while(low <= high)  {
            int mid = (high-low)/2 + low;
            if(check(mid, pref)) {
                ans = mid;
                low = mid + 1;
            }
            else    {
                high = mid - 1;
            }
        }

        return ans*ans;
    }
};