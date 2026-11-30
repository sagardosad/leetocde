class Solution {
public:
    priority_queue<int>pq;
    int lastStoneWeight(vector<int>& stones) {
        for(int ston:stones){
            pq.push(ston);
        }
        while(pq.size()>1){
            int stone1=pq.top();
            pq.pop();
            int stone2=pq.top();
            pq.pop();
            if(stone1==stone2) pq.push(0) ;
            else{
                pq.push(stone1-stone2);
            }
        }
        return pq.top();
    }
};