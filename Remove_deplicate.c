#include <stdio.h>

int removeDuplicates(int nums[], int size){
	   if(size == 0) return 0;  // if array has no elements
	   
	   int k = 1;  
	   // =========================================
	   // k points to where next unique element will go
	   // =========================================
	   
	   int i;
	   for(i = 1; i < size; i++){
	   	 // if current element is NOT equal to the previous unique one
	   	 if(nums[i] != nums[k-1]){
	   	 	 nums[k] = nums[i];  // place unique element
	   	 	 k++;                // move position of unique index
		 }
	   }
	   return k;  // return count of unique elements
}

int main(){
	   int size;
	   
	   // =========================================
	   // Taking Sorted Array Input from user
	   // =========================================
	   
	   printf("Enter size of array: ");
	   scanf("%d", &size);
	   
	   int nums[size];  
	   printf("Enter %d sorted elements:\n", size);
	   
	   int i;
	   for(i = 0; i < size; i++){
	   	   scanf("%d", &nums[i]);
	   }
	   
	   int k = removeDuplicates(nums, size);
	   
	   // =========================================
	   // Displaying only the unique elements
	   // =========================================
	   
	   printf("\nNumber of unique elements: %d\n", k);
	   printf("Array after removing duplicates:\n");
	   
	   for(i = 0; i < k; i++){
	   	   printf("%d ", nums[i]);
	   }
	   
	   return 0;
}

