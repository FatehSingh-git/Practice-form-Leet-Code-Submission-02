#include <stdio.h>

void movezeros(int nums[], int size){
	   int pos = 0;  
	   // =========================================
	   // Step 1: Move all non-zero values forward
	   // =========================================
	   
	   int i;
	   for(i = 0; i < size; i++){
	   	  if(nums[i] != 0){     // if value is not zero then place it at index 'pos'
	   	  	  nums[pos] = nums[i];
	   	  	  pos++;            // move position forward
		  }
	   }
	   
	   // =========================================
	   // Step 2: Fill remaining places with zero
	   // =========================================
	   
	   while(pos < size){
	   	    nums[pos] = 0;     // remaining places become zero
	   	    pos++;             // move to next index
	   }
}

int main(){
	   
	   // =========================================
	   // Taking Input from the User
	   // =========================================
	   
	   int size;
	   printf("Enter size of array: ");
	   scanf("%d", &size);
	   
	   int nums[size];         // Creating array with user-defined size
	   
	   printf("Enter %d elements:\n", size);
	   int i;
	   for(i = 0; i < size; i++){
	   	    scanf("%d", &nums[i]);   // taking array inputs
	   }
	   
	   movezeros(nums, size);   // calling function
	   
	   // =========================================
	   // Displaying Output
	   // =========================================
	   
	   printf("\n===============================\n");
	   printf("---------- Output -------------\n");
	   
	   for(i = 0; i < size; i++){
	   	    printf("%d ", nums[i]);   // printing array after processing
	   }
	   
	   return 0;
}

