class Solution {
public:
    int minimumBuckets(string hamsters) {
       
        int n=hamsters.size();

        if(n==1){
            if(hamsters[0]=='H') return -1;
            else return 0;
        }
        else if(n==2){
            if(hamsters[0] == 'H' && hamsters[1]=='H') return -1;
            else if (hamsters[0] == '.' && hamsters[1]=='.') return 0;
        }
        vector<int> doughnuts(n);
        int ans=0;
 cout<<"po";
        for(int i=0;i<n;i++){
cout<<"p1";
            char a=hamsters[i];
            char b='z';
            if(i<n-1)
                b=hamsters[i+1];
            char c= 'z';
            if(i<n-2)
                c=hamsters[i+2];
            if(a == 'H' && b=='H' && c=='H') return -1;
            else if(n==3 && (a == '.' && b=='.' && c=='.')) return 0;

            if(a=='H'){

                if((b=='.') && !(i>0 && doughnuts[i-1])){
                  
                    cout<<"p2";
                    cout<<"A";
                    ans++;
                    doughnuts[i+1]=1;
                    
                }else if(((b=='H') || (b=='z'))){
                    
                    if(i==0) return -1;
                    else if (!(i>0 && doughnuts[i-1])){
                        if(i>0 && hamsters[i-1]=='H') return -1;
                        ans++;
                        doughnuts[i-1]=1;   
                        cout<<'B';
                        cout<<b << " " << i << " " << doughnuts[i-1];
                    }

                }
            }
        }

        return ans;
    }
};