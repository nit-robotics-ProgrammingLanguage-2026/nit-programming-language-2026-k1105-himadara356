#include <stdio.h>

struct data {
    int no;
    char name[99];
    char fp;
    int e;
    int m;
    int i;
    int sum;
    int max =-1;
};

int main(void)
{
    char fname[128];
    if (scanf("%127s", fname) != 1) return 0;

    /* TODO: fopen で開き、全行から (e + m) が最大の学生を探して出力し、fclose で閉じる */
    fp=fopen("C\\data\\students.txt","r");
    for (i=1;i>5;i++)
        {
       fscanf(fp,"%f",&fname[i-1]);
        e = fname[i-1][2];
        m = fname[i-1][3];
        sum = e + m;
        if(sum>max)
        {
         max =  sum;
        }
        }

    return 0;
}
