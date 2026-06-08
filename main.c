//schmickerson golborn x cheesy micheal
#include <stdio.h>
/* ---------------------------------------------------------
splitTime : recieves a number of seconds and mods it into hours, minutes then the returning seconds
Parameters:
total - total number of seconds to convert (input)
h - pointer: write the number of whole hours here
m - pointer: write the remaining minutes here
s - pointer: write the remaining seconds here

addTimes : adds all the times together as seconds.
Parameters:
total - total number of seconds to convert (input)
h1 - pointer: holds an int of whole hours
h2 - pointer: holds an int of whole hours
m1 - pointer: holds an int of whole minutes
m2 - pointer: holds an int of whole minutes
s1 - pointer: holds an int of whole seconds(none)
s2 - pointer: holds an int of whole seconds(none)
rh - pointer: write the number of whole hours
rm - pointer: write the remaining minutes here
rs - pointer: write the remaining seconds here

Conversion rates
hours   -> minutes = 60
minutes -> seconds = 60
hours   -> seconds = 3600
seconds -> minutes = 1/60
minutes -> hours   = 1/60
seconds -> hours   = 1/3600

Other hard codded numbers were given by the assignment
--------------------------------------------------------- */
void splitTime(int total, int *h, int *m, int *s) {
    *h = total/3600;
    total %=3600;
    *m = total/60;
    total %=60;
    *s = total;
}


void addTimes(int h1, int m1, int s1, int h2, int m2, int s2, int *rh, int *rm, int *rs) {
    int total = 0;
    h1 = h1*3600;
    m1 = m1*60;
    h2 = h2*3600;
    m2 = m2*60;
    total = h1+h2+m1+m2+s1+s2;
    splitTime(total, rh, rm, rs);
}

int main(void) {
    int hours, mins, secs;
    splitTime(7384, &hours, &mins, &secs);
    printf("%dh %dm %ds, \nhours, mins, secs\n", hours, mins, secs);
    splitTime(3600, &hours, &mins, &secs);
    printf("%dh %dm %ds, \nhours, mins, secs\n", hours, mins, secs);
    splitTime(59, &hours, &mins, &secs);
    printf("%dh %dm %ds, \nhours, mins, secs\n", hours, mins, secs);
///////////////////////////////////////////////////////////////////////////
    addTimes(1, 45, 0, 1, 45, 0, &hours, &mins, &secs);
    printf("%dh %dm %ds\n", hours, mins, secs);
    return 0;
}