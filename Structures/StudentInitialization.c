/* Student Initialization
 * A standalone practice exercise. Compile this file on its own.
 */
#if defined(__MINGW32__)
#define __USE_MINGW_ANSI_STDIO 1
#endif
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <limits.h>
#include <float.h>



typedef struct {
    char name[80];
    int id;
    double cgpa;
} Student;
static void show_student(Student value)
{
    printf("%s | ID %d | CGPA %.2f\n", value.name, value.id, value.cgpa);
}


int main(void)
{
    Student learner = {"Sample", 101, 3.50};
    show_student(learner);
    strcpy(learner.name, "Updated");
    learner.cgpa = 3.75;
    show_student(learner);
    return 0;
}
