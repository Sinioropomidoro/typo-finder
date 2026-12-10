#include <stdio.h>
#include "words.h"
#include "suggest.h"
#include "fix.h"

int main(void) {
    WordList dict;
    if (!load_words("dict.txt", &dict)) {
        return 1;
    }

    int max_dist = 2;
    int choice;

    while (1) {
        printf("\n--- Поиск опечаток (порог: %d) ---\n", max_dist);
        printf("1. Проверить text.txt\n");
        printf("2. Топ-5 подсказок для слова\n");
        printf("3. Изменить порог расстояния\n");
        printf("0. Выход\n");
        printf("Выбор: ");

        if (scanf("%d", &choice) != 1) {
            printf("Ошибка: введите число!\n");
            while (getchar() != '\n');
            continue;
        }

        if (choice == 1) {
            process_text("text.txt", "fixed.txt", &dict, max_dist);
        } else if (choice == 2) {
            char word[MAX_LEN];
            printf("Введите слово: ");
            if (scanf("%63s", word) == 1) {
                to_lower_str(word);
                if (is_in_dict(word, &dict)) {
                    printf("Слово есть в словаре.\n");
                } else {
                    Suggestion sugs[TOP_N];
                    int n = get_suggestions(word, &dict, max_dist, sugs);
                    if (n == 0) {
                        printf("Подсказок не найдено.\n");
                    } else {
                        for (int i = 0; i < n; i++) {
                            printf("%d. %s (расстояние: %d)\n", i + 1, sugs[i].word, sugs[i].distance);
                        }
                    }
                }
            }
        } else if (choice == 3) {
            printf("Новый порог (1-10): ");
            int new_dist;
            if (scanf("%d", &new_dist) == 1 && new_dist >= 1 && new_dist <= 10) {
                max_dist = new_dist;
            } else {
                printf("Некорректное значение.\n");
                while (getchar() != '\n');
            }
        } else if (choice == 0) {
            break;
        } else {
            printf("Нет такого пункта.\n");
        }
    }
    return 0;
}
