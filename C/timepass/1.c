#include<stdio.h>
enum months {
    jan =1,feb,mar,apr,may,jun,jul,aug,sep,oct,nov,dec
};
int main( void ){
    enum months month ;
    const char *monthname[] = {"","january","febuary","march","april","may","june","july","august","september","october","november","december"};

for(month = jan ; month <= dec;month++){
    printf("%2d%lls\n",month,monthname[month]);
}
return 0;
}