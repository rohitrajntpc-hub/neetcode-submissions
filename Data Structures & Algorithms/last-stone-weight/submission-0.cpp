class Solution {
public:
    int lastStoneWeight(vector<int>& arr) {

        priority_queue<int> pq;

        for(auto ele : arr){
            pq.push(ele);
        }

        while(pq.size()>1){

            int x=pq.top();
            pq.pop();
            int y=pq.top();
            pq.pop();

            int ele=abs(x-y);
            pq.push(ele);


        }

        return pq.top();
        
    }
};
