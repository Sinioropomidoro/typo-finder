#ifndef SUGGEST_H
#define SUGGEST_H

#include "words.h"

#define TOP_N 5

typedef struct {
    char word[MAX_LEN];
    int distance;
} Suggestion;

int get_suggestions(const char *word, const WordList *dict, int max_dist, Suggestion results[TOP_N]);

#endif
