class Solution {
public:
    double myPow(double x, int n) {
        //your code goes here
        if(n>0){
	  	if(n/2 == 0){
            		return x;
       		}	
        	if(n%2==0){
        	    return mypow(x,n/2)*(mypow(x,n/2));
	        }
       		 else{
        	    return x*mypow(x,n/2)*(mypow(x,n/2));
	        }
 	}

	if(n<0){
	  	if(n/2 == 0){
            		return 1/x;
       		}	
        	if(n%2==0){
        	    return mypow(x,n/2)*(mypow(x,n/2));
	        }
       		 else{
        	    return 1/x*mypow(x,n/2)*(mypow(x,n/2));
	        }
 	}

        return 1;
    }
};
