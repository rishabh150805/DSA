class Solution {
public:
    int bestClosingTime(string customers) {
        int n =customers.size();
        int penalty = 0;
        for(int i=0; i<n; i++){
           if(customers[i] == 'Y'){
            penalty++;
           }
        }
        int min_penalty = penalty;
        int ans = 0;
        for(int i=0; i<n; i++){
            if(customers[i] == 'Y'){
                penalty--;
            }else{
                penalty++;
            }
            
            if(penalty<min_penalty){
                min_penalty = penalty;
                ans= i+1;
            }
        }
        return ans;
    }
};  