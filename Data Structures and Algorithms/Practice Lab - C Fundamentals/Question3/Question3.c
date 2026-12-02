#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define LINE_LEN 256

struct Student {
    char regNo[32];
    char name[64];
    int age;
    float cgpa;
};

int main(void)
{
    FILE *in = fopen("students.csv", "r");
    if (in == NULL) {
        printf("Could not open students.csv\n");
        return 1;
    }

    int capacity = 4, count = 0;
    struct Student *students = malloc(capacity * sizeof(struct Student));
    if (students == NULL) {
        fclose(in);
        printf("Memory allocation failed.\n");
        return 1;
    }

    /* Read every record into a growing dynamic array */
    char line[LINE_LEN];
    while (fgets(line, sizeof(line), in) != NULL) {
        struct Student s;
        if (sscanf(line, " %31[^,],%63[^,],%d,%f", s.regNo, s.name, &s.age, &s.cgpa) != 4)
            continue; /* skip blank or malformed lines */

        if (count == capacity) {
            capacity *= 2;
            struct Student *tmp = realloc(students, capacity * sizeof(struct Student));
            if (tmp == NULL) {
                free(students);
                fclose(in);
                printf("Memory allocation failed.\n");
                return 1;
            }
            students = tmp;
        }
        students[count++] = s;
    }
    fclose(in);

    /* Build a second dynamic array with CGPA >= 7.50 */
    int selectedCount = 0;
    struct Student *selected = malloc((count > 0 ? count : 1) * sizeof(struct Student));
    if (selected == NULL) {
        free(students);
        printf("Memory allocation failed.\n");
        return 1;
    }
    for (int i = 0; i < count; i++) {
        if (students[i].cgpa >= 7.50f)
            selected[selectedCount++] = students[i];
    }

    /* Write the selected records to selected.csv in the same format */
    FILE *out = fopen("selected.csv", "w");
    if (out == NULL) {
        printf("Could not create selected.csv\n");
        free(students);
        free(selected);
        return 1;
    }
    for (int i = 0; i < selectedCount; i++) {
        fprintf(out, "%s,%s,%d,%.2f\n", selected[i].regNo, selected[i].name,
                selected[i].age, selected[i].cgpa);
    }
    fclose(out);

    printf("Read %d students, %d selected (CGPA >= 7.50). Written to selected.csv\n",
           count, selectedCount);

    free(students);
    free(selected);
    return 0;
}
