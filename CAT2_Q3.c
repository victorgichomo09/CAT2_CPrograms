#include <stdio.h>
/* NAME : VICTOR GICHOMO 
REG NO : CT101/G/26447/25
DESCRIPTION : CAT2_Q3
DATE : 6/11/2025 */
void writeInput() 
{
    FILE *f = fopen("input.txt", "w");
    if (f == NULL) {
        printf("Error opening input.txt for writing.\n");
        return;
    }

    int num;
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(f, "%d\n", num);
    }

    fclose(f);
}

void processInput() {
    FILE *f = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (f == NULL || out == NULL) {
        printf("Error opening files.\n");
        return;
    }

    int num, sum = 0, count = 0;
    while (fscanf(f, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    float avg = (count > 0) ? (float)sum / count : 0;
    fprintf(out, "Sum: %d\nAverage: %.2f\n", sum, avg);

    fclose(f);
    fclose(out);
}

void displayFiles() {
    FILE *f = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "r");
    if (f == NULL || out == NULL) {
        printf("Error opening files for display.\n");
        return;
    }

    int num;
    printf("\nContents of input.txt:\n");
    while (fscanf(f, "%d", &num) == 1) {
        printf("%d ", num);
    }

    char line[100];
    printf("\n\nContents of output.txt:\n");
    while (fgets(line, sizeof(line), out)) {
        printf("%s", line);
    }

    fclose(f);
    fclose(out);
}

int main() {
    writeInput();
    processInput();
    displayFiles();
    return 0;
}