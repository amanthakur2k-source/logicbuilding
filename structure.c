// STRUCTURE --->  students 

struct student {
    int roll;
    float marks;
};

int main() {

    struct student S1, S2;

    printf("Enter Roll No & Marks for student 1: ");
    scanf("%d %f", &S1.roll, &S1.marks);

    printf("Enter Roll No & Marks for student 2: ");
    scanf("%d %f", &S2.roll, &S2.marks);

    return 0;
}




