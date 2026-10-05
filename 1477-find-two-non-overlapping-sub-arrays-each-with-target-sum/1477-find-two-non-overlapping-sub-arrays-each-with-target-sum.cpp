class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int n = arr.size();
        vector<int> best_till(n, INT_MAX); 
        int best_so_far = INT_MAX;
        int min_sum_len = INT_MAX;

        int tail = 0, head = -1;
        int sum = 0;
        while(tail < n) {
            if(tail > 0 && best_till[tail-1] != INT_MAX)    {
                best_so_far = min(best_so_far, best_till[tail-1]);
            }
            // eat as much as u can
            while(head+1 < n && sum+arr[head+1] <= target)    {
                head++;
                sum += arr[head];
            }
            // save ans 
            if(sum == target)   {
                int len = head-tail+1;
                if(best_so_far != INT_MAX) {
                    min_sum_len = min(min_sum_len, best_so_far + len);
                }
                best_till[head] = min(best_till[head], len);
            }
            // tail++
            if(tail <= head)    {
                sum -= arr[tail];
                tail++;
            }
            else    {
                tail++;
                head = tail-1;
            }
        }
        return min_sum_len == INT_MAX ? -1 : min_sum_len;
    }
};