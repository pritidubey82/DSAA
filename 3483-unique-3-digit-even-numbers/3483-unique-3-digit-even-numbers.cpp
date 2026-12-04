class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        unordered_set<int> uniqueNumbers;
        int n = digits.size();
        
        for (int i = 0; i < n; i++) {
            if (digits[i] == 0) continue; // Rule 2: No leading zero
            
            for (int j = 0; j < n; j++) {
                if (i == j) continue; // Must be a different digit copy
                
                for (int k = 0; k < n; k++) {
                    if (i == k || j == k) continue; // Must be a different digit copy
                    
                    if (digits[k] % 2 == 0) { // Rule 3: Must end in an even digit
                        int num = digits[i] * 100 + digits[j] * 10 + digits[k];
                        uniqueNumbers.insert(num);
                    }
                }
            }
        }
        
        return uniqueNumbers.size();
    }
};