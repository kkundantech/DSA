// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n] ;
//     for(int i = 0; i < n; i++){
//         scanf("%d",&arr[i]);
//     }
//     int pos = 2;
//     int value = 99;
//     for(int i = n - 1; i >= pos; i--){
//         arr[i+1] = arr[i];
//     }
//     arr[pos]  = value;   
//     n++;

//     for(int i = 0; i < n; i++){
//         printf("%d",arr[i]);
//     }
//     return 0;
// }

#include <stdio.h>

int main() {
    int arr[5] = {1,2,3,4,5};
    int n = 5;

    printf("Before insertion:\n");
    printf("Size using sizeof = %lu\n", sizeof(arr)/sizeof(arr[0]));
    printf("n = %d\n\n", n);

    // Your insertion logic (unsafe)
    int pos = 2;
    int value = 99;

    for(int i = n - 1; i >= pos; i--){
        arr[i+1] = arr[i];   // ❌ out of bounds when i=4
    }

    arr[pos] = value;
    n++;

    printf("After insertion:\n");
    printf("Size using sizeof = %lu\n", sizeof(arr)/sizeof(arr[0]));
    printf("n = %d\n\n", n);

    printf("Array elements:\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}