

#include <stdio.h>

int main(void){
    printf("David says, \" Programming is fun! \" \n");
    printf("Good day \n");

    printf("**Conditions Apply, \"Offers valid until tommorrow\" \n");
    printf("C:\\My computer\\My folder \n");
    printf("D:/My documents/My file \n");

    unsigned char distA = 160;

    unsigned char distB = 40;

    unsigned char total = distA + distB;

    printf("Total distance from A to B = %d km \n", total);

    printf("size of char data type = %zu\n", sizeof(long long) );

    return 0;
}
// Local Scope and global scope

void myFun1(void);
int myScore;

int myFun2(){
    myScore = 900;
    printf("001 value of the variable myScore = %d\n", myScore);
    myFun1();

    return 0;
}

void myFun1(void){
    myScore = 800;
    printf("002 value of the variable myScore = %d \n", myScore);

}
