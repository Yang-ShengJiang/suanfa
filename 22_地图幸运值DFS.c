#include<stdio.h>
int n,m,k;
int map[15][15];
int visited[15][15];
int ans=0;

int dx[4]={0,0,1,-1};
int dy[4]={1,-1,0,0};

void dfs(int x,int y,int dir,int cost,int rem){
    if(rem==0) ans++;
    for(int i=0;i<4;i++){
        int nx=x+dx[i];
        int ny=y+dy[i];

        if(nx<0||nx>=n||ny<0||ny>=m) continue;
        if(visited[nx][ny]) continue;
        int next_cost=cost;
        if(i!=dir) next_cost++;
        if(next_cost>k) continue;

        int val=map[nx][ny];
        int next_rem;
        if(val>9) next_rem=(rem*100+val)%7;
        else next_rem=(rem*10+val)%7;
        
        visited[nx][ny]=1;
        dfs(nx,ny,i,next_cost,next_rem);
        visited[nx][ny]=0;
    }
}

int main(void){
    scanf("%d %d %d",&n,&m,&k);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&map[i][j]);
        }
    }
    visited[0][0]=1;
    int start_rem=map[0][0]%7;
    dfs(0,0,0,0,start_rem);
    printf("%d",ans);
    return 0;
}