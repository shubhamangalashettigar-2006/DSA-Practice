class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int time=0;
        int n=tickets.size();
        queue<int> q;
        for(int i=0;i<n;i++){
            q.push(i);
        }
        while(!q.empty()){
            int idx=q.front();
            q.pop();
            time++;
            tickets[idx]--;
            if(tickets[idx]==0){
                if(idx==k){
                    break;
                }
            }
            else{
                q.push(idx);
            }
        }
        return time;
    }
};