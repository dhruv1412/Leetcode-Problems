class Solution {
public:
    bool check(vector<int>& a, int mid, int k)  {
        long long reqK = 0;
        for(int i = 0; i < a.size(); i++)   {
            if(a[i] >= mid)    reqK += (a[i]-mid);
        }
        return reqK <= k;
    }

    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        int n = nums1.size();
        vector<int> a(n);
        for(int i = 0; i < n; i++)  {
            a[i] = abs(nums1[i]-nums2[i]);
        }
        sort(a.begin(), a.end());

        int flag = 0, low = 0, high = a[n-1];
        while(low <= high)  {
            int mid = (high-low)/2+low;
            if(check(a, mid, k1+k2))   {
                flag = mid;
                high = mid-1;
            }
            else    {
                low = mid+1;
            }
        }

        long long newK = 0;
        for(int i =0; i < n; i++)   {
            if(a[i] >= flag)    {
                newK += (a[i]-flag);
                a[i] = flag;
            }
        }
        newK = (k1+k2 - newK);
        cout << flag << " " << newK << endl;
        int j = n-1;
        while(newK > 0 && j >= 0) {
            if(a[j] == 0)   break;
            a[j--]--;
            newK--;
        }

        long long ans = 0;
        for(int i = 0; i < n; i++)  {
            ans += (1LL*a[i]*a[i]);
        }
        return ans;
    }
};