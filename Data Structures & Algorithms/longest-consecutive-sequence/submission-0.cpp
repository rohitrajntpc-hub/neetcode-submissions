class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int>s;
        for(int i=0;i<n;i++){
            s.insert(nums[i]);
        }

        int len=0;
        for(auto x: s){
           
            if(s.find(x-1)==s.end()){
                int count=1;
                int num=x;

            
            while(s.find(num+1)!=s.end()){
                count++;
                num++;
            }
            len=max(count,len);
            }

        }
        return len;
        
    }
};
