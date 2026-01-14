#include<stdio.h>
int main(){
	int m,n,i,j,k=0,l,c,num;
	scanf("%d %d",&m,&n);
	int a[m][n+1];
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			scanf("%d",&a[i][j]);
		}
	}
	scanf("%d",&num);
	printf("a) ");
	for(i=m-1;i<m;i++){
		for(j=0;j<n;j++){
			printf("%d ",a[i][j]);
		}
	}
	printf("\n");
	printf("b) ");
	for(i=0;i<m;i++){
		printf("%d ",a[i][0]);
	}
	printf("\n");
	printf("c) ");
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			if(a[i][j] > a[0][2]){
				printf("%d ",a[i][j]);
			}
		}
	}
	printf("\n");
	printf("d) ");
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			if(a[i][j] > a[0][2]){
				printf("%d,%d ",i,j);
			}
		}
	}
	printf("\n");
	printf("e)\n");
	for(i=0;i<m;i++){
	    a[i][n] = a[i][2] + a[i][3];
	}
	n=n+1;
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("f)\n");
	int temp;
	for(i=0;i<m;i++){
		for(j=1;j<2;j++){
			temp = a[i][j];
			a[i][j] = a[i][n-1];
			a[i][n-1] = temp;
		}
	}
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("g)\n");
	for(j=0;j<n;j++){
		temp = a[0][j];
		a[0][j] = a[m-1][j];
		a[m-1][j] = temp;
	}
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("h) ");
	int news[100];
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			if(a[i][j] % 2 == 0){
				news[k] = a[i][j];
				k++;
			}
		}
	}
	printf("new=[");
	for(i=0;i<k;i++){
		printf("%d",news[i]);
		if(i < k-1){
			printf(" ");
		}
	}
	printf("]");
	printf("\n");
	printf("i)\n");
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			if(a[i][j] == num){
				printf("<%d> ",a[i][j]);
			}else{
				printf("%d ",a[i][j]);
			}
		}
		printf("\n");
	}
}
