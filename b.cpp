#include<bits/stdc++.h>
using namespace std;
int main(){

int a[7],flag=1;
for(int i=0;i<8;i++){
    cin>>a[i];
}
for (int i=0;i<8;i++){
    if(a[i]<60){
        flag=0;
    }
}

     if(flag==0){
        printf("Not Eligible\n");
     }
   else
    printf("Eligible\n");


}



