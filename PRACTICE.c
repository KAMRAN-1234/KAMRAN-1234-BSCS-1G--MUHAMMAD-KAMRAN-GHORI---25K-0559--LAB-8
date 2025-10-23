#include<stdio.h>
int main(){
	int mat1[3][3];
	int mat2[3][3];
	
	int i=0;
	for(;i<3;i++){
		int j=0;
		for(;j<3;j++){
			printf("ENTER THE VALUE FOR (%d,%d) INDEX OF MATRIX 1: ",i,j);
			scanf("%d",&mat1[i][j]);
		}
	}
	printf("\n");
	int k=0;
		for(;k<3;k++){
			int j=0;
		for(;j<3;j++){
			printf("ENTER THE VALUE FOR (%d,%d) INDEX OF MATRIX 2: ",k,j);
			scanf("%d",&mat2[k][j]);
		}
	}
	
	int mat_sum[3][3];
	
	int l=0;
	for(;l<3;l++){
		int j=0;
		for(;j<3;j++){
			mat_sum[l][j]=mat1[l][j]+mat2[l][j];
		}
	}
	
	printf("THE SUM OF THE TWO MATRIX \n");
	
	int m=0;
	for(;m<3;m++){
		int j=0;
		for(;j<3;j++){
			printf("%4d ",mat_sum[m][j]);
		}
		printf("\n");
	}
	
	
}
