#include<stdio.h>

int novertices, i, j;

int  main()
{
    int s, d, adj[20][20];

    printf("\n Enter nnumber of vertices: ");
    scanf("%d",&novertices);

    for ( i = 0; i < novertices; i++)
    {
        for( j = 0; j < novertices; j++)
        {
            adj[i][j]=0;
        }
    }

    s = d = 0;
    while(s!=-1 && d!=-1)
    {
        printf("enter an edge from node (0 to %d) to node (0 to %d) : ",novertices,novertices);
        scanf("%d%d", &s,&d);
        adj[s][d] = 1; 
        adj[d][s] = 1;
    }
    
    //print graph
    for ( i = 0; i < novertices; i++)
    {
        for( j = 0; j < novertices; j++)
        {
            printf("%d",adj[i][j]);
        }
        printf("\n");
    }


    return 0;
}