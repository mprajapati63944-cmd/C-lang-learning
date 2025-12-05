    #include <stdio.h>
    #include <string.h>

    int main() {
        char dest[50] = "Hello, ";
        char src[] = "world!";
        strcat(dest, src);
        printf("%s\n", dest); // Output: Hello, world!
        return 0;
    }