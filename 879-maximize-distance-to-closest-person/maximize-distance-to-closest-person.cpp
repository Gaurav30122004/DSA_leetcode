class Solution {
public:
    int maxDistToClosest(vector<int>& seats) {
        
        int n= seats.size();
        int d =0;

        int prev=0 ,next=0;

        while (next < n)
        {
            if(seats[next] == 1){
                if(seats[prev] == 1)
                {
                    d= max(d,(next-prev)/2);
                    prev= next;
                }
                else{
                d = max(d,next-prev);
                prev= next;
                }
            }
            if(next == n-1 && seats[next] == 0)
            {
                d = max(d,next-prev);
            }
            next++;
        }
        return d;

    }
};