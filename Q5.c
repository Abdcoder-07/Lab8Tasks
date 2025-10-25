#include<stdio.h>
int main(){
    int marks[5][3] = {
{80, 75, 90},
{60, 70, 65},
{78, 82, 88},
{92, 85, 89},
{55, 60, 58}
};
int Total,i,j,sub1=0,sub2=0,sub3=0;
float Avg;
for(i=0;i<5;i++){
    Total=0;
    for(j=0;j<3;j++){
        Total+=marks[i][j];
        if(j==0)
            sub1+=marks[i][j];
        else if (j==1)
            sub2+=marks[i][j];
        else
            sub3+=marks[i][j];        
    }
    printf("The total marks of student %d are %d\n",i+1,Total);
}
printf("Avg Marks for subject1 are %2f\n",sub1/5.0);
printf("Avg Marks for subject2 are %2f\n",sub2/5.0);
printf("Avg Marks for subject3 are %2f\n",sub3/5.0);
}