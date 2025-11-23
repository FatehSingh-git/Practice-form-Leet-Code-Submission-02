#include <stdio.h>

void reverseString(char s[], int size){
	   int start = 0;        // pointer to first character
	   int end = size - 1;   // pointer to last character
	   
	   // =========================================
	   // Reversing the string using swapping
	   // =========================================
	   
	   while(start < end){
	   	    char temp = s[start];  
	   	    s[start] = s[end];
	   	    s[end] = temp;
	   	    
	   	    start++;      // move start forward
	   	    end--;        // move end backward
	   }
}

int main(){
	   char s[100];
	   
	   // =========================================
	   // Taking string input from the user
	   // =========================================
	   
	   printf("Enter a string: ");
	   scanf("%s", s);
	   
	   // calculating length manually
	   int size = 0;
	   while(s[size] != '\0'){
	   	    size++;
	   }
	   
	   reverseString(s, size);  // calling function
	   
	   // =========================================
	   // Showing reversed string
	   // =========================================
	   
	   printf("Reversed string: %s\n", s);
	   
	   return 0;
}

