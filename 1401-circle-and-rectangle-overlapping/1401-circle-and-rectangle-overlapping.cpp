class Solution {
public:
    bool checkOverlap(int r, int xc, int yc, int x1, int y1, int x2, int y2) {
        int closeX = max(x1, min(xc, x2));
        int closeY = max(y1, min(yc, y2));
        if((xc-closeX) * (xc-closeX) + (yc-closeY) * (yc-closeY) <= r*r) {
            return true;
        }
        return false;
    }
};