class Solution {
public:
    string multiply(string num1, string num2) {
        int n = num1.length();
        int m = num2.length();
        //reverse for simlicity 

        reverse(num1.begin(),num1.end());
        reverse(num2.begin(),num2.end());
         
        vector<int>result(n+m+1,0);
        //multiplication 
        
        for(int i=0;i<n;i++){
           for(int j = 0; j<m;j++){
            result[i+j]+=(num1[i]-'0')* (num2[j]-'0');
           }
        }

        reverse(result.begin(),result.end());
       ///Carry 
        for(int i = n+m; i>0; i--){
            result[i-1]=result[i-1]+result[i]/10;
            result[i]=result[i]%10;
        }
        // removing 0 
        int first=0;
        while(first<=n+m && result[first]==0){
            first++;
        }

        if(first==n+m+1){
            return "0";
        }
        string ans = "";

        for(int i = first; i <= n+m; i++) {
            ans += to_string(result [i]);
        }

        return ans;
       
    }
};