#include<stdio.h>
int i,j;
int deleteElement(int arr[],int size, int index){
	for(i=index;i<size;i++){
		arr[i] = arr[i+1];
		
	}
	return size -1;
	
}
int removeDuplicates(int arr[],int size){
	int newSize = size;
	for(i=0;i<newSize;i++){
		for( j=i +1;j<newSize;j++){
			if(arr[i]==arr[j]){
				deleteElement(arr,newSize,j);
				j--;
			}
		}
	}
	return newSize;
}
int main(){
	int newSize,i;
	int arr[]= {1, 2, 3, 2, 4, 5, 1, 6};
	int size = sizeof(arr)/sizeof(int);
	size = removeDuplicates(arr,size);
	printf("Mang sau khi xoa cac phan tu trung lap");
	for(i=0;i<size;i++){
		printf("%d",arr[i]);
	}
	printf("\nKich thuoc moi cua mang: %d\n", newSize);

	return 0;
}

