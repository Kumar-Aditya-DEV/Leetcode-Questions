class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int total = 0;
        for(int i=0; i<customers.size(); i++){
            if(grumpy[i] == 0){
                total += customers[i];
            }
        }

        int window = 0;
        for(int i=0; i<minutes; i++){
            if(grumpy[i] == 1){
                window += customers[i];
            }
        }

        int maxi = window;
        for(int i=minutes; i<customers.size(); i++){
            if(grumpy[i] == 1){
                window += customers[i];
            }

            if(grumpy[i - minutes] == 1){
                window -= customers[i - minutes];
            }

            maxi = max(maxi, window);
        }

        return total + maxi;
    }
};