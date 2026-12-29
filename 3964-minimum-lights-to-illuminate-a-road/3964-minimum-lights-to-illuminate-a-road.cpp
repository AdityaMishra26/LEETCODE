class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0) {
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                diff[l]++;
                diff[r+1]--;
            }
        }
        int visible=0;
        vector<int>vis(n,0);
        for(int i=0;i<n;i++){
            visible+=diff[i];
            vis[i]=(visible>0);
        }
        int ans=0;
        int i=0;
        while(i<n){
            if(vis[i]){
                i++;
            }
            else{
                ans++;
                i+=3;
            }
        }
        return ans;
    }
};