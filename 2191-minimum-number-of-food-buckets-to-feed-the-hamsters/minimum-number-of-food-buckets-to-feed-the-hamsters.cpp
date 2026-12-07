class Solution{
public:
    int minimumBuckets(string hamsters){
         int n=hamsters.size();
         if(n==1){
            if(hamsters[0]=='H'){
               return -1;
            }
         }
         int b=0;
         for(int i=0;i<n;i++){
           if(hamsters[i]=='H'){
            if(i==0){
                //1.
            if(i+1<n && hamsters[i+1]=='H'){
                return -1;
            }
            else if(i+1<n){
                hamsters[i+1]='B';
                b++;
            }
            }
            else if(i==n-1){
                //2.
                if(i-1>=0 && hamsters[i-1]=='H'){
                    return -1;
                }
                else{
                    if(hamsters[i-1]=='.'){
                        hamsters[i-1]='B';
                        b++;
                    }
                }
            }
            else{
                //3.
               if (hamsters[i - 1] != 'B') {
                    if (hamsters[i + 1] == '.') {
                        hamsters[i + 1] = 'B';
                        b++;
                    }
                    else if (hamsters[i - 1] == '.') {
                        hamsters[i - 1] = 'B';
                        b++;
                    }
                    else {
                        return -1;
                    }
                }
                }

            }   
           }
         
    
         return b;
    }
};