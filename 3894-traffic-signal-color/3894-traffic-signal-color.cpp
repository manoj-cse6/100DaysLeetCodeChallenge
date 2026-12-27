class Solution {
public:
    string trafficSignal(int timer) {
        return (timer==0?"Green":(timer==30?"Orange":((timer>30&&timer<=90)?"Red":"Invalid")));
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna