class Solution {
public:
    int maxDistance(string moves) {
        int u = 0, d = 0, l = 0, r = 0, wildcards = 0;

        for (char ch : moves) {
            if (ch == 'U') u++;
            else if (ch == 'D') d++;
            else if (ch == 'L') l++;
            else if (ch == 'R') r++;
            else wildcards++; 
        }

        int net_x = abs(r-l);
        int net_y = abs(u-d);

        return net_x + net_y + wildcards;
    }       
};