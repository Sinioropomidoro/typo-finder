#include <string.h>
#include "suggest.h"
#include "lev.h"

int get_suggestions(const char *word, const WordList *dict, int max_dist, Suggestion results[TOP_N]) {
    Suggestion all[MAX_WORDS];
    int valid_count = 0;

    for (int i = 0; i < dict->count; i++) {
        int dist = levenshtein(word, dict->items[i]);
        if (dist <= max_dist) {
            strcpy(all[valid_count].word, dict->items[i]);
            all[valid_count].distance = dist;
            valid_count++;
        }
    }

    for (int i = 0; i < valid_count - 1; i++) {
        for (int j = 0; j < valid_count - i - 1; j++) {
            if (all[j].distance > all[j + 1].distance) {
                Suggestion tmp = all[j];
                all[j] = all[j + 1];
                all[j + 1] = tmp;
            }
        }
    }

    int limit = (valid_count < TOP_N) ? valid_count : TOP_N;
    for (int i = 0; i < limit; i++) {
        results[i] = all[i];
    }
    return limit;
}
