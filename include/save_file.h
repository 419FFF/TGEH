#ifndef SAVE_FILE_H
#define SAVE_FILE_H

#include "common.h"

enum SaveFileResult {
    SAVE_FILE_OK = 0,
    SAVE_FILE_ERROR = 1,
    SAVE_FILE_INVALID = 12
};

struct SaveFileHeader {
    int size;
    int digest[5];
};

struct SaveFileInfo {
    char path[0x1f4];
    int handle;
    short second, minute, hour, day, month, year;
};

struct XboxFileAttributes {
    int attributes;
    int created[2], accessed[2], written[2];
    int sizeHigh, sizeLow;
};

struct XboxSystemTime {
    short year, month, dayOfWeek, day, hour, minute, second, milliseconds;
};

#endif
