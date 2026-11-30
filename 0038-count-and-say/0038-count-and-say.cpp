class Solution {
public:
    string countAndSay(int n) {
        string result = "1";
        
        for (int i = 1; i < n; ++i) {
            string current = "";
            int len = result.length();
            
            for (int j = 0; j < len; ++j) {
                int count = 1;
                while (j + 1 < len && result[j] == result[j + 1]) {
                    ++count;
                    ++j;
                }
                current += to_string(count) + result[j];
            }
            result = current;
        }
        
        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna