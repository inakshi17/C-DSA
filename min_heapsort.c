#include <stdio.h>

#define MAX 100
void heapify(int heap[], int size, int i){
    int min, smallest, left , right, temp;
    if(size==0){
        printf("empty");
        return ;
    }
    while(1){
        left=(i*2)+1;
        right=(i*2)+2;
        smallest=i;

        if(left<size && heap[left] < heap[smallest]){
            smallest=left;
        }
        if(right <size && heap[right]< heap[smallest]){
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

void creatheap(int heap[], int size){
    for(int i=size/2-1;i>=0;i--){
        heapify(heap,size,i);
    }
}

void heapsort(int heap[], int size){
    int temp;
    for(int i=size-1;i>0;i--){
        temp=heap[0];
        heap[0]=heap[i];
        heap[i]=temp;

        heapify(heap, i, 0);
    }
}

int main(){
    int heap[100];
    int i, size, value;
    printf("Enter number of elements: ");
    scanf("%d", &size);
    for (int i = 0; i < size; i++){
        printf("enter element : ");
        scanf("%d", &value);
        heap[i]=value;
    }
    
    creatheap(heap, size);
    printf("original heap : ");
    display(heap, size);

    heapsort(heap,size);
    printf("\ndescending order : ");
    display(heap, size);

    return 0;
}
