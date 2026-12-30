#pragma once

enum XboxCompareFlags {
    X_IGNORE_CASE = 1,
    X_IGNORE_SYMBOLS = 4,
    X_STRING_SORT = 0x1000
};

enum XboxSortWeight {
    X_WEIGHT_SYMBOL = 0x20000,
    X_WEIGHT_LOWER = 0x80000,
    X_WEIGHT_UPPER = 0x100000
};

enum XboxWordSortState {
    X_LEFT_MARK = 1,
    X_RIGHT_MARK = 2,
    X_LEFT_MARK_FIRST = 4,
    X_RIGHT_MARK_FIRST = 8,
    X_MARK_LESS = 7,
    X_MARK_GREATER = 11
};

enum XboxCompareResult {
    X_COMPARE_LESS = 1,
    X_COMPARE_EQUAL = 2,
    X_COMPARE_GREATER = 3,
    X_ERROR_INVALID_PARAMETER = 87
};
