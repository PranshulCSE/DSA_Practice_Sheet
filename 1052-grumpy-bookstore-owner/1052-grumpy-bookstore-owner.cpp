class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size();
        int baseSatisfied = 0;

        for (int i = 0; i < n; i++) {
            if (grumpy[i] == 0) {
                baseSatisfied += customers[i];
            }
        }

        int currExtra = 0;
        for (int i = 0; i < minutes; i++) {
            if (grumpy[i] == 1) {
                currExtra += customers[i];
            }
        }

        int maxExtra = currExtra;

        for (int i = minutes; i < n; i++) {
            if (grumpy[i] == 1) {
                currExtra += customers[i];
            }
            if (grumpy[i - minutes] == 1) {
                currExtra -= customers[i - minutes];
            }
            maxExtra = max(maxExtra, currExtra);
        }

        return baseSatisfied + maxExtra;
    }
};
