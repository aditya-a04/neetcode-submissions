class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>maxheap(stones.begin(),stones.end());
        if(maxheap.size()==1){
            return maxheap.top();
        }
        while(true){
        int a=maxheap.top();
        maxheap.pop();
        int b=maxheap.top();
        maxheap.pop();
        if(a>=b){
            maxheap.push(a-b);
        }
        if(maxheap.size()==1)
        break;
        }
        int c=maxheap.top();
        return c;
    }
};
