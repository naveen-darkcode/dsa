# include <stdio.h>
using namespace std;
int larger(){
    int* p=a;
    int*t=(p+1);
    for(int i=0;i<sizeof(a);a++)
   { if(*p<*t)
    { p=t;
    t +=1;}
    else
    t +=1;}
return *p;
}
int main(){
    int a[1,2,3,4,5,6];
   cout<< large(a);
    

}