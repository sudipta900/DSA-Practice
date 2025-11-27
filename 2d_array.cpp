#include<stdio.h>
#include<stdlib.h>
int main(){
	int arr1[3][4]={{1,2,3,4},{1,2,3,4},{1,2,3,4}};
//	for(int i= 0;i<3;i++){
//		for(int j = 0;j<4;j++){
//			printf("%d",arr1[i][j]);
//		}
//		printf("\n");
//	}
	int *arr2[3];
	arr2[0]=(int*)malloc(4*sizeof(int));
	arr2[1]=(int*)malloc(4*sizeof(int));
	arr2[2]=(int*)malloc(4*sizeof(int));
	
	
	int **arr3;
	arr3=(int**)malloc(3*sizeof(int));
	arr3[0]=(int*)malloc(4*sizeof(int));
	arr3[1]=(int*)malloc(4*sizeof(int));
	arr3[2]=(int*)malloc(4*sizeof(int));
	
		for(int i= 0;i<3;i++){
		for(int j = 0;j<4;j++){
			printf("%d ",arr3[i][j]);
		}
		printf("\n");
	}
}
