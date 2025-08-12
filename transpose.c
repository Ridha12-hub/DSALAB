#include <stdio.h>

struct triple {
    int r; // Row
    int c; // Column
    int v; // Value
};

void transpose(struct triple sparse[], struct triple trans[], int count) {
    int k = 1;
    trans[0].r = sparse[0].c; // Swap rows and columns
    trans[0].c = sparse[0].r;
    trans[0].v = sparse[0].v;

    for (int i = 0; i < sparse[0].c; i++) { // For each column in original
        for (int j = 1; j <= count; j++) {
            if (sparse[j].c == i) {
                trans[k].r = sparse[j].c;
                trans[k].c = sparse[j].r;
                trans[k].v = sparse[j].v;
                k++;
            }
        }
    }
}

void print(struct triple sparse[], int count) {
    printf("Sparse matrix triplet form:\n");
    printf("\tROW\tCOLUMN\tVALUE\n");
    for (int i = 0; i <= count; i++) {
        printf("\t%d\t%d\t%d\n", sparse[i].r, sparse[i].c, sparse[i].v);
    }
}

int main() {
    int m, n;
    printf("Enter number of rows and columns of a matrix: ");
    scanf("%d %d", &m, &n);

    int matrix[m][n];
    printf("Enter the elements:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Convert to sparse form
    struct triple sparse[m*n];
    int k = 1; // Start from index 1 for non-zero values
    sparse[0].r = m;
    sparse[0].c = n;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (matrix[i][j] != 0) {
                sparse[k].r = i;
                sparse[k].c = j;
                sparse[k].v = matrix[i][j];
                k++;
            }
        }
    }
    sparse[0].v = k - 1; // Number of non-zero elements

    printf("\nOriginal Sparse Matrix:\n");
    print(sparse, sparse[0].v);

    // Transpose
    struct triple trans[m*n];
    transpose(sparse, trans, sparse[0].v);

    printf("\nTransposed Sparse Matrix:\n");
    print(trans, trans[0].v);

    return 0;
}