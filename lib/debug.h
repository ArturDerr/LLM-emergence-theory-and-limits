#ifndef DEBUG_H
#define DEBUG_H

// clang-format off
#ifndef NDEBUG
    #include <stdarg.h>
    #include <stdio.h>

    #include "colors.h"
    
    __attribute__((format(printf, 4, 5))) 
    static inline void debug_log(const char *file, int line, const char *func, const char *fmt, ...) {
        fprintf(stderr, BG_CYAN "[DEBUG]" RESET " %s:%i (%s)\n", file, line, func);

        va_list args;
        va_start(args, fmt);
        vfprintf(stderr, fmt, args);
        va_end(args);
    }

    #define DEBUG_PRINT(...) debug_log(__FILE__, __LINE__, __func__, __VA_ARGS__);
#else
    #define DEBUG_PRINT(...)
#endif
// clang-format on

#endif // DEBUG_H
