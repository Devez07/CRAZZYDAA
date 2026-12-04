
#include <stdio.h>

struct Node {
    char ch;
    int freq;
    int left, right;
};

int main() {
    int n, i, j, min1, min2;
    int parent[100] = {0};
    struct Node node[100];
    int totalNodes;

    printf("Enter number of characters: ");
    scanf("%d", &n);

    if (n < 2 || n > 50) {
        printf("Enter between 2 and 50 characters.\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("Enter character and frequency: ");
        scanf(" %c %d", &node[i].ch, &node[i].freq);
        node[i].left = -1;
        node[i].right = -1;
    }

    totalNodes = n;

    // Build the Huffman tree
    while (totalNodes < 2 * n - 1) {
        min1 = -1;
        min2 = -1;

        for (i = 0; i < totalNodes; i++) {
            if (parent[i] == 0) {
                if (min1 == -1 || node[i].freq < node[min1].freq) {
                    min2 = min1;
                    min1 = i;
                } else if (min2 == -1 ||
                           node[i].freq < node[min2].freq) {
                    min2 = i;
                }
            }
        }

        node[totalNodes].ch = '#';
        node[totalNodes].freq =
            node[min1].freq + node[min2].freq;
        node[totalNodes].left = min1;
        node[totalNodes].right = min2;

        parent[min1] = 1;
        parent[min2] = 1;
        parent[totalNodes] = 0;

        totalNodes++;
    }

    // Generate and print Huffman codes
    printf("\nHuffman Codes:\n");

    for (i = 0; i < n; i++) {
        char code[100];
        int len = 0;
        int current = i;
        int p;

        while (current != totalNodes - 1) {
            p = -1;

            for (j = n; j < totalNodes; j++) {
                if (node[j].left == current ||
                    node[j].right == current) {
                    p = j;
                    break;
                }
            }

            if (p == -1)
                break;

            if (node[p].left == current)
                code[len++] = '0';
            else
                code[len++] = '1';

            current = p;
        }

        printf("%c: ", node[i].ch);

        for (j = len - 1; j >= 0; j--)
            printf("%c", code[j]);

        printf("\n");
    }

    return 0;
}
