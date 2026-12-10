#ifndef WORDS_H
#define WORDS_H

#define MAX_WORDS 1000
#define MAX_LEN 64

typedef struct {
    char items[MAX_WORDS][MAX_LEN];
    int count;
} WordList;

int load_words(const char *filename, WordList *list);
int is_in_dict(const char *word, const WordList *dict);
void to_lower_str(char *str);

#endif
