/* mini string library */
#include <stdio.h>
#include <stdlib.h>

size_t u_strlen(const char *);
void u_strcpy(const char *, char *);
char *u_strcat(const char *, const char *);
_Bool u_strcmp(const char *, const char *);
int u_strchr(const char *, char);

int main(void) {
    const char *x = "string";
    const char *y = "string";
    const char *z = "another stupid string";

    /* strlen test */
    printf("%lld, %s\n", u_strlen(x), x);

    /* strcpy test */
    char copied_string_buffer[u_strlen(z)];
    u_strcpy(z, copied_string_buffer);
    
    printf("Copied string: %s\n", copied_string_buffer);

    /* strcat test */
    const char *concatenated_string = u_strcat(x, y); // didn't work...

    printf("Concatenated string: %s\n", concatenated_string);

    /* strcmp test */
    printf("Comparison Test 1:\n%s, %s\n%d\n", x, y, u_strcmp(x, y));
    printf("Comparison Test 2:\n%s, %s\n%d\n", x, z, u_strcmp(x, z));

    /* strchr test */
    printf("Position(i): %d\n", u_strchr(x, 'i'));
    printf("Position(x): %d\n", u_strchr(x, 'x'));

    return 0;
}

size_t u_strlen(const char *str) {
    size_t i = 0;

    while (*(str + i) != '\0') i++;

    return i;
}

void u_strcpy(const char *source, char *destination) {
    size_t length = u_strlen(source);

    for (size_t i = 0; i < length; i++) {
        destination[i] = source[i];
    }
}

/* the first argument is appended onto x */
char *u_strcat(const char *x, const char *y) {
    size_t len_x = u_strlen(x),
           len_y = u_strlen(y);
    size_t length = len_x + len_y;
    
    char *concatenated_string = malloc(length * sizeof(char));

    for (size_t i = 0; i < u_strlen(x); i++) {
        concatenated_string[i] = x[i];
    }

    for (size_t i = 0; i < u_strlen(x); i++) {
        concatenated_string[len_x + i] = y[i];
    }

    concatenated_string[len_x + len_y] = '\0';

    return concatenated_string;
}

_Bool u_strcmp(const char *x, const char *y) {
    size_t length = u_strlen(x);

    if (length != u_strlen(y)) return 0;

    for (size_t i = 0; i < length; i++) {
        if (x[i] != y[i]) return 0;
    }

    return 1;
}

int u_strchr(const char *source, char query) {
    for (size_t i = 0; i < u_strlen(source); i++) {
        if (source[i] == query) return i;
    }

    return -1;
}
