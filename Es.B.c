#include <stdio.h>
int genera_id() {
    static int contatore = 0;
    contatore++;
    return contatore;
}

int main() {
    for(int i = 0; i < 5; i++) {
        printf("%d\n", genera_id());
    }
    return 0;
}