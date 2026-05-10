#include <stdio.h>
#include <stdlib.h>
#include<time.h>

void generate_random(int a[],int n)
{
for(int i=0;i<n;i++)
    a[i]=rand() % 10000;

}
void bubble_sort(int a[],int n)
{
    int temp;
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-i-1;j++)
        if(a[j]>a[j+1])
        {
            temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
        }
}
int main()
{
    int a[10000];
    clock_t start,end;
    double time_taken;
    double theoretical_time;
    FILE *fp;
    srand(time(NULL));
    fp=fopen("bubble_sort.txt", "w");
    for(int n=100;n<=10000;n+=100)
    {
        generate_random(a,n);
        start=clock();
        bubble_sort(a,n);
        end=clock();
        time_taken=(double)(end-start)/CLOCKS_PER_SEC;
        theoretical_time=(double)(n*n)* 1e-8;
        fprintf(fp,"%d %lf %lf\n", n,time_taken,theoretical_time);

    }
    fclose(fp);
    FILE *gnuplotpipe = popen("gnuplot-persistent","w");
    fprintf(gnuplotpipe ,"set title'bubble sort time efficency\n'");
    fprintf(gnuplotpipe," set xlabel'inpurt size'\n");
    fprintf(gnuplotpipe," set ylabel'time(seconds)'\n");
    fprintf(gnuplotpipe," set grid\n");
    fprintf(gnuplotpipe,"set term png\n");
    fprintf(gnuplotpipe,"set output 'bubble_sort_graph.png'\n");
    fprintf(gnuplotpipe,"plot 'bubble_time.txt'using 1;2 with linespoints title 'actual time',""'bubble_time.txt' using 1:3 with lines 2 title 'theoretical 0(n*n)'\n");
    fflush(gnuplotpipe);
    pclose(gnuplotpipe);
    
    return 0;
}

