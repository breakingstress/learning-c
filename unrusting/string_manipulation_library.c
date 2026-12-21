#include <stdio.h>

size_t u_strlen(const char *);
void u_strcpy(const char *, const char *);
char *u_strcat(const char *, const char *);

int main(void) {
    const char *x = "string";

    printf("%lld, %s\n", u_strlen(x), x);

    return 0;
}

size_t u_strlen(const char *str) {
    size_t i = 0;

    while (*(str + i) != '\0') i++;

    return i;
}

void u_strcpy(const char *source, const char *destination) {
    size_t length = u_strlen(source);

    for (size_t i = 0; i < length; i++) {
        destination[i] = source[i];
    }
}

/* the first argument is appended onto x */
char *u_strcat(const char *x, const char *y) {
    size_t length = u_strlen(x) + u_strlen(y);
    
    char *concatenated_string = malloc(length * sizeof char);
    char *target = x;

    for (size_t i = 0; i < u_strlen(x); i++) {
        concatenated_string[i] = x[i];
    }

    for (size_t i = 0; i < u_strlen(y); i++) {
        concatenated_string[i] = y[i];
    }

    return concatenated_string;
}
