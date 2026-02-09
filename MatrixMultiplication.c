#include<stdio.h>
void main(){
    int i,j,m,n,p,q,a[10][10],b[10][10],c[10][10],k;
    printf("Enter the number of rows and colums for the first matrix: ");
    scanf("%d %d",&m,&n);
    printf("\nEnter %d elements",(m*n));
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("\nfirst matrix: \n");
    for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }

    printf("Enter the number of rows and colums for the Second matrix: ");
    scanf("%d %d",&p,&q);
    printf("Enter %d elements",(p*q));
    for(i=0;i<p;i++){
        for(j=0;j<q;j++){
            scanf("%d",&b[i][j]);
        }
    }

    printf("\nSecond matrix: \n");
    for(i=0;i<p;i++){
        for(j=0;j<q;j++){
            printf("%d\t",b[i][j]);
        }
        printf("\n");
    }

    if(m==p &&n==q){
        for ( i = 0; i < m; i++)
        {
            for(j=0;j<n;j++){
                for(k=0;k<n;k++){
                    c[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
    printf("\nProduct: \n");
    for(i=0;i<p;i++){
        for(j=0;j<q;j++){
            printf("%d\t",c[i][j]);
        }
        printf("\n");
    }
        
    }
    else{
        printf("Matrix Multiplicatio is not possible");
    }
    
}