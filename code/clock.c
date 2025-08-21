#include <stdio.h>
#include <time.h>

const char* get_time_string() {
    static char buffer[64];
    time_t t = time(NULL);
    struct tm* tm_info = localtime(&t);

    // Format time as HH:MM:SS
    strftime(buffer, sizeof(buffer), "%H:%M:%S", tm_info);
    return buffer;
}

