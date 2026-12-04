#include "kernel/types.h"
#include "kernel/stat.h"
#include "kernel/syscall.h"
#include "user/user.h"


int main()
{
    int x = 123;
    uint pa = traduire(&x);
    if ( pa != 0 )
        printf("%p ---> 0x%x \n",&x,pa);
    else 
        printf("invalid adresse");
    return 0;
}
