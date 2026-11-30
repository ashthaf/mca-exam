#include<stdio.h>
#define s 10

int g[s][s],v[s],count=0,cycle=0,n;

void dfs(int p , int a)
{
    int i;
    v[a]=1;
    count++;
    printf("%d",a);

    for(i=0;i<n;i++)
        if(g[a][i])
        {
            if(!v[i])
            dfs(a,i);
        else if(i!=p)
        cycle=1;
        }
}

int main()
{
    int a,b,e,S,i;

    printf("enter the vertices and edges: ");
    scanf("%d%d",&n,&e);

    printf("enter the edges: ");
    for(i=0;i<e;i++)
    {
        scanf("%d%d",&a,&b);
        g[a][b]=g[b][a]=1;
    }

    printf("enter the source: ");
    scanf("%d",&S);

    printf("DFS: ");
    dfs(-1,S);

    printf("\n");
    printf(cycle ? "cycle exists\n" : "cycle donot exists\n");
    printf(count == n ? "connected\n" : "not connected\n");

    return 0;
}
