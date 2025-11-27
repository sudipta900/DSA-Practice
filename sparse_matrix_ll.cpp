#include<stdio.h>
#include<stdlib.h>

struct Node{
	int column;
	int value;
	struct Node *next;
};

struct Node** create(int m, int n, int nums) {
    // Allocate memory for array of row heads
    struct Node** sparse = (struct Node**)malloc(m * sizeof(struct Node*));
    
    
    for (int i = 0; i < m; i++) {
        sparse[i] = NULL;
    }

    for (int i = 0; i < nums; i++) {
        int r, c, val;
        printf("Enter node(row, column, num): ");
        scanf("%d%d%d", &r, &c, &val);

        struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->column = c;
        newNode->value = val;
        newNode->next = NULL;

        if (sparse[r] == NULL) {
           
            sparse[r] = newNode;
        } else {
          
            struct Node* temp = sparse[r];
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }

    return sparse; 
}
void display(struct Node** a, int m, int n){
    for(int i = 0; i < m; i++){
        struct Node *p = a[i];
        
        for(int j = 0; j < n; j++){
            if(p != NULL && p->column == j){
                printf("%d ", p->value);
                p = p->next;
            }
            else {
                printf("0 ");
            }
        }
        printf("\n");
    }
}


int main(){
	printf("Enter the no. of row, column and numbers: ");
	int row, column, nums;
	scanf("%d%d%d", &row, &column, &nums);
	struct Node **A =create(row, column,nums);
	display(A,row, column);
}
