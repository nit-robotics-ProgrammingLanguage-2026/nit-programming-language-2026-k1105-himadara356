#include <stdio.h>

struct data {
    int no;
    char name[99];
    float fp;
    int e;
    int m;

};

int main(void)
{
    char fname[128];
    if (scanf("%127s", fname) != 1) return 0;

    /* TODO: fopen で開き、全行から (e + m) が最大の学生を探して出力し、fclose で閉じる */
    FILE*fp;
    int sum;
    int max =-1;
    struct data s;
    struct data best;
    fp=fopen(fname,"r");
    if(fp == NULL)
    {
        printf("NG");
        return 0;
    }
  while (fscanf(fp, "%d %98s %d %d",&s.no,s.name,&s.e,&s.m) == 4)
    {
       
        sum = s.e + s.m;

        if (sum > max)
        {
            max = sum;
            best = s;
        }
    }
              if(max == -1)
            {
               printf("EMPTY");
             }
             else
             {
             printf("%s %d\n", best.name, max);
             fclose(fp);
             }
    return 0;
}
