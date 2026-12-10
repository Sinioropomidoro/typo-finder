#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "words.h"

void to_lower_str(char *str) {
    for (int i = 0; str[i]; i++) {
        str[i] = (char)tolower((unsigned char)str[i]);
    }
}

int load_words(const char *filename, WordList *list) {
    FILE *f = fopen(filename, "r");
    if (!f) {
        printf("Ошибка: не удалось открыть файл '%s'.\n", filename);
        return 0;
    }

    list->count = 0;
    char buf[MAX_LEN];

    while (list->count < MAX_WORDS && fscanf(f, "%63s", buf) == 1) {
        int len = (int)strlen(buf);
        while (len > 0 && ispunct((unsigned char)buf[len - 1])) {
            buf[--len] = '\0';
        }
        if (len > 0) {
            to_lower_str(buf);
            strcpy(list->items[list->count], buf);
            list->count++;
        }
    }
    fclose(f);

    if (list->count == 0) {
        printf("Ошибка: файл '%s' пуст.\n", filename);
        return 0;
    }
    return 1;
}

int is_in_dict(const char *word, const WordList *dict) {
    for (int i = 0; i < dict->count; i++) {
        if (strcmp(word, dict->items[i]) == 0) {
            return 1;
        }
    }
    return 0;
}
