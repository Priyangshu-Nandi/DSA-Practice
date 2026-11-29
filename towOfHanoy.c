#include <stdio.h>

void tower(int n, char source, char auxiliary, char destination){
if(n == 1){

printf("Move disk 1 from %c to %c\n", source, destination);
return;

}
    // Move n-1 disks from source to auxiliary
tower(n-1, source, destination, auxiliary);

// Move the largest disk to destination
printf("Move disk %d from %c to %c\n", n, source, destination);

// Move n-1 disks from auxiliary to destination
tower(n-1, auxiliary, source, destination);
}

 int main(){
int n;

printf("Enter number of disks: ");
scanf("%d", &n);
                                // minimum number of moves required is: T(n)=2^n-1
tower(n, 'A', 'B', 'C');

return 0;

}