#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "fix.h"
#include "suggest.h"

FixStats process_text(const char *input_file, const char *output_file, const WordList *dict, int max_dist) {
    FixStats stats = {0, 0, 0.0};
    FILE *in = fopen(input_file, "r");
    FILE *out = fopen(output_file, "w");

    if (!in || !out) {
        printf("Ошибка открытия файлов.\n");
        if (in) fclose(in);
        if (out) fclose(out);
        return stats;
    }

    char raw_word[MAX_LEN];
    char clean_word[MAX_LEN];
    Suggestion sugs[TOP_N];

    printf("\nРезультат:\n");
    while (fscanf(in, "%63s", raw_word) == 1) {
        strcpy(clean_word, raw_word);
        int len = (int)strlen(clean_word);
        while (len > 0 && ispunct((unsigned char)clean_word[len - 1])) {
            clean_word[--len] = '\0';
        }
        to_lower_str(clean_word);

        if (len == 0) continue;
        stats.total_words++;

        if (is_in_dict(clean_word, dict)) {
            printf("%s ", raw_word);
            fprintf(out, "%s ", raw_word);
        } else {
            stats.typos_found++;
            int found = get_suggestions(clean_word, dict, max_dist, sugs);
            if (found > 0) {
                printf("[%s? %s] ", clean_word, sugs[0].word);
                fprintf(out, "%s ", sugs[0].word);
            } else {
                printf("[%s? ???] ", clean_word);
                fprintf(out, "%s ", raw_word);
            }
        }
    }
    printf("\n");

    if (stats.total_words == 0) {
        printf("Ошибка: файл '%s' пуст.\n", input_file);
    } else {
        int correct = stats.total_words - stats.typos_found;
        stats.accuracy = ((double)correct / stats.total_words) * 100.0;
        printf("найдено ошибок: %d из %d слов\n", stats.typos_found, stats.total_words);
        printf("точность %.0f%%\n", stats.accuracy);
    }

    fclose(in);
    fclose(out);
    return stats;
}