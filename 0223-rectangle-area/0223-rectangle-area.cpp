class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
       int  la=ax2-ax1;
        int ha=ay2-ay1;
        int lb=bx2-bx1;
        int hb=by2-by1;
        int overlaplength=max(0,min(ax2,bx2)-max(ax1,bx1));
        int overlaphight=max(0,min(ay2,by2)-max(ay1,by1));
        int ar1=la*ha;
        int ar2=lb*hb;
        int overlaparea=overlaplength*overlaphight;
        return ar1+ar2-overlaparea;
        
    }
};