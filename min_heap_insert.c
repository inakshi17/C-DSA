#include <stdio.h>

# define MAX 100
void insert(int heap[], int *size, int value){
    int temp, i;
    i=*size;
    heap[i]=value;
    (*size)++;

    while(i>0){
        int parent=(i-1)/2;
        if(heap[parent]> heap[i]){
            temp=heap[parent];
            heap[parent]=heap[i];
            heap[i]=temp;

            i=parent;
        }
        else break;
    }
}

void display(int heap[], int size){
    if(size==0){
        printf("empty !!\n");
        return;
    }
    for(int i=0;i<size;i++){
        printf("%d ",heap[i]);

    }
}

int main()
{
    int heap[MAX];
    int size = 0;
    int n, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX){
        printf("Invalid number of elements.");
        return 0;
    }
    printf("Enter elements: ");
    for (int i = 0; i < n; i++){
        scanf("%d", &value);
        insert(heap, &size, value);
    }
    display(heap, size);
    return 0;
}
