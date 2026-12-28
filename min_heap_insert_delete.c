#include <stdio.h>

#define MAX 100
void insert(int heap[], int *size, int value){
    int i, temp;
    i=*size;
    heap[i]=value;
    (*size)++;

    while(i>0){
        int parent= (i-1)/2;
        if(heap[parent]> heap[i]){
            temp=heap[parent];
            heap[parent]=heap[i];
            heap[i]=temp;

            i=parent;
        }
        else break;
    }
}

int delete(int heap[], int *size){
    int min, smallest, left , right, i, temp;
    if(*size==0){
        printf("empty");
        return -1;
    }
    min=heap[0];
    heap[0]=heap[*size-1];
    (*size)--;

    i=0;
    while(1){
        left=(i*2)+1;
        right=(i*2)+2;
        smallest=i;

        if(left<*size && heap[left] < heap[smallest]){
            smallest=left;
        }
        if(right <*size && heap[right]< heap[smallest]){
            smallest=right;
        }
        if(smallest==i){
            break;
        }

        temp=heap[i];
        heap[i]=heap[smallest];
        heap[smallest]=temp;

        i=smallest;
    }
    return min;
}

void display(int heap[], int size){
    if(size==0){
        printf("empty!!\n");
    }
    else{
        for(int i=0;i<size;i++){
            printf("%d ", heap[i]);
        }
    }
}

int main(){
    int heap[100];
    int i, size=0,n, value;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX){
        printf("Invalid number of elements.");
        return 0;
    }
    for (int i = 0; i < n; i++){
        printf("enter element : ");
        scanf("%d", &value);
        insert(heap, &size, value);
    }
    printf("original heap : ");
    display(heap, size);
    printf("\nEnter element to insert: ");
    scanf("%d", &value);
    insert(heap, &size, value);
    printf("\nheap after insertion of min element : ");
    display(heap, size);
    delete(heap, &size);
    printf("\nheap after deletion of min element : ");
    display(heap, size);

    return 0;
}
