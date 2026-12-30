#ifndef COLORS_H
#define COLORS_H

// ANSI эскейп-коды

// Сброс всех стилей и цветов
#define RESET       "\033[0m"

// Стили текста
#define BOLD        "\033[1m"   // Жирный (яркий)
#define DIM         "\033[2m"   // Тусклый
#define ITALIC      "\033[3m"   // Курсив (поддерживается не всеми терминалами)
#define UNDERLINE   "\033[4m"   // Подчёркнутый
#define BLINK       "\033[5m"   // Мигающий
#define REVERSE     "\033[7m"   // Инверсия (меняет местами цвет текста и фона)
#define HIDDEN      "\033[8m"   // Скрытый (невидимый)
#define STRIKE      "\033[9m"   // Зачёркнутый

// Обычные цвета текста
#define BLACK       "\033[30m"
#define RED         "\033[31m"
#define GREEN       "\033[32m"
#define YELLOW      "\033[33m"
#define BLUE        "\033[34m"
#define MAGENTA     "\033[35m"
#define CYAN        "\033[36m"
#define WHITE       "\033[37m"

// Яркие (высокоинтенсивные) цвета текста
#define B_BLACK     "\033[90m"  // Тёмно-серый
#define B_RED       "\033[91m"
#define B_GREEN     "\033[92m"
#define B_YELLOW    "\033[93m"
#define B_BLUE      "\033[94m"
#define B_MAGENTA   "\033[95m"
#define B_CYAN      "\033[96m"
#define B_WHITE     "\033[97m"

// Обычные цвета фона
#define BG_BLACK    "\033[40m"
#define BG_RED      "\033[41m"
#define BG_GREEN    "\033[42m"
#define BG_YELLOW   "\033[43m"
#define BG_BLUE     "\033[44m"
#define BG_MAGENTA  "\033[45m"
#define BG_CYAN     "\033[46m"
#define BG_WHITE    "\033[47m"

// Яркие цвета фона
#define BG_B_BLACK   "\033[100m"
#define BG_B_RED     "\033[101m"
#define BG_B_GREEN   "\033[102m"
#define BG_B_YELLOW  "\033[103m"
#define BG_B_BLUE    "\033[104m"
#define BG_B_MAGENTA "\033[105m"
#define BG_B_CYAN    "\033[106m"
#define BG_B_WHITE   "\033[107m"

#endif // COLORS_H