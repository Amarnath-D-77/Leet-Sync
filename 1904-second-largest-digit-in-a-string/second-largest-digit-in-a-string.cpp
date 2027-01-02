class Solution{
public:
    int secondHighest(string s){
        set<char>st;
        for(char c:s){
            if(c=='0'|| c=='1' || c=='2' || c=='3' || c=='4' ||c=='5' || c=='6' || c=='7' || c=='8'||
            c=='9'){
                st.insert(c);
            }
        }
        if(st.size()<=1){
            return -1;
        }
        return *next(st.rbegin())-'0';
    }
};