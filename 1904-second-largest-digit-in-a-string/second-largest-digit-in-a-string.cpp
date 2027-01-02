class Solution {
public:
    int secondHighest(string s) {
       int bigger=-1;
       int sm=-1;
       for(char it:s){
        if(it>='0' && it<='9'){
            if(it-'0'>bigger){
                 sm=bigger;
                bigger=it-'0';
               
            }
            else if(it-'0'>sm && it-'0'<bigger ){
                sm=it-'0';
            }
        }
       } 
       return sm;
    }
};