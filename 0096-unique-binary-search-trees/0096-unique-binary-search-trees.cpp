class Solution {
public:
    //int count=0;
     int solve(int start,int end){
        if(start>=end){
            //count++;
            return 1;
        }
        int count=0;
        for(int i=start;i<=end;i++){
            int left=
            solve(start,i-1);
            int right=
            solve(i+1,end);
            count+=left*right;
        }
        return count;
     }
    int numTrees(int n) {
     //   count=0;
      return  solve(1,n);
     //   return count;

        
    }
};