#ifndef FIX_H
#define FIX_H

#include "words.h"

typedef struct {
    int total_words;
    int typos_found;
    double accuracy;
} FixStats;

FixStats process_text(const char *input_file, const char *output_file, const WordList *dict, int max_dist);

#endif
