class Solution {
public:
    int kthElement(vector<int>& a, vector<int>& b, int k) {
        if (a.size()> b.size())
            return kthElement(b, a, k);

        int n1= a.size();
        int n2= b.size();

        int low= max(0, k- n2);
        int high= min(k, n1);

        while(low<= high){

            int i= low+(high-low)/ 2;
            int j= k-i;

            int l1= (i== 0) ? INT_MIN : a[i-1];
            int r1= (i== n1) ? INT_MAX : a[i];

            int l2= (j == 0) ? INT_MIN : b[j-1];
            int r2= (j == n2) ? INT_MAX : b[j];

            if(l1<= r2 && l2<= r1) 
                return max(l1, l2);

            else if(l1> r2) 
                high = i-1;

            else 
                low= i+ 1;
        }

        return -1;
    }
};
