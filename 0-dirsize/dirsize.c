#define _XOPEN_SOURCE 500

#include <stdio.h>
#include <stdlib.h>
#include <ftw.h>

long total = 0;

int acc_size(const char *fpath, const struct stat *sb, int typeflag, struct FTW *ftwbuf)
{
    off_t size = sb->st_size;

    total += size; 

    return 0;
}

long power(int n, int pow) {
    long acc = 1;
    
    for (int i = 0; i < pow; i++) {
        acc *= n;
    }

    return acc;
}

void conversion(long n) {
    if (n < power(2,10)) {
        printf("%.2f B\n", (float) n);
    }
    else if (n < power(2,20)) {
        printf("%.2f KiB\n", ((float) (n) / 1024));
    }
    else if (n < power(2,30)) {
        printf("%.2f MiB\n", ((float) (n) / (1024 * 1024)));
    } else if (n < power(2,40)) {
        printf("%.2f GiB\n", ((float) (n) / (1024 * 1024 * 1024)));
    }
    else {
        printf("%0.2f TiB\n", ((float) (n) / (1024 * 1024 * 1024 * 1024)));
    }
}

int main(int argc, char*argv[])
{
    if (argc != 2) 
    {
        printf("Usage: %s <dirname>\n", argv[0]);
        exit(0);
    };

    // Find the size of the entire directory
    
    // 1. Get the directory name
    char *dirname = argv[1];
    // printf("Dirname: %s\n", dirname);
    
    // 2. Walk through the file tree
    nftw(dirname, acc_size, 20, 0); 
    // printf("The total size in bytes is: %ld bytes\n", total);
    conversion(total);
    return 0;
}
