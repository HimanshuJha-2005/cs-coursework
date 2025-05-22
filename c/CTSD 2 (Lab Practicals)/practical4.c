#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct Employee
{
    int EMP_ID;
    char EMP_NAME[20];
    int EMP_DEPTID;
    char EMP_PHNO[15];
    float EMP_SALARY;
};
int compareNames(const void *a, const void *b)
{
    return strcmp(((struct Employee *)a)->EMP_NAME, ((struct Employee *)b)->EMP_NAME);
}
void main()
{
    int i,no;
    printf("Enter the number of employees: ");
    scanf("%d", &no);
    struct Employee *employees= (struct Employee*)malloc(no*sizeof(struct Employee));
    for(i=0;i<no;++i)
    {
        printf("\nEnter details for employee %d: \n", i+1);
        printf("EMP_ID: ");
        scanf("%d", &employees[i].EMP_ID);
        printf("EMP_NAME: ");
        scanf("%s", employees[i].EMP_NAME);
        printf("EMP_DEPTID: ");
        scanf("%d", &employees[i].EMP_DEPTID);
        printf("EMP_PHNO: ");
        scanf("%s", employees[i].EMP_PHNO);
        printf("EMP_SALARY: ");
        scanf("%f", &employees[i].EMP_SALARY);
    }
    printf("EMP_ID\tEMP_NAME\tEMP_DEPTID\tEMP_PHNO\tEMP_SALARY\n");
    printf("-----------------------------------------\n");
    for(i=0;i<no;++i)
    {
        printf("%d\t%s\t\t%d\t\t%s\t\t%.2f\n", employees[i].EMP_ID, employees[i].EMP_NAME, employees[i].EMP_DEPTID, employees[i].EMP_PHNO, employees[i].EMP_SALARY);
    }
    qsort(employees, no, sizeof(struct Employee), compareNames);
    printf("\nEmployee details sorted by name: \n");
    printf("-----------------------------------------\n");
    printf("EMP_ID\tEMP_NAME\tEMP_DEPTID\tEMP_PHNO\tEMP_SALARY\n");
    printf("-------------------------------------\n");
    for(i=0;i<no;++i)
    {
        printf("%d\t%s\t\t%d\t\t%s\t\t%.2f\n", employees[i].EMP_ID, employees[i].EMP_NAME, employees[i].EMP_DEPTID, employees[i].EMP_PHNO, employees[i].EMP_SALARY);
    }
    free(employees);
}