#include <stdio.h>
#include <stdlib.h>

void pushBack(int value, int *arr);

int main() {

    // variable for storing user input 
    int user_input = 0;

    // array with initial capacity of 2
    // and setting the originl value at it's indices as 0 to avoid garbage --usingg calloc
    int *arr = calloc(2, sizeof(int));

    int count = 0;
    while(user_input != -1) {

        // initial interface
        printf("Enter -1 to exit\n");
        printf("Enter value #%d: ", count+1);

        //taking user input
        // if(scanf("%d", &user_input) % 10 > -9 || scanf("%d", &user_input) % 10 < 9)
        scanf("%d", &user_input);

        // inserting the value into the array 
        pushBack(user_input, &arr);

        count++

    }


    free(arr);
    arr = NULL;
    
    return 0;
    
}

void pushBack(int value, int *arr) {
    
    int size = sizeof(arr)/sizeof(int);

    if(size < sizeof(arr)) {
        
        // since idx starts from 0
        arr[size-1] = value;

    } else  {

        // we double the size of the array and store it's data in a temporary array
        int *temp = realloc(arr, size*2*sizeof(int));

        if(temp == NULL) {
            printf("Memory reallocation failed!\n");
        } else {

            arr = temp;
            temp = NULL;

        }
    }
}