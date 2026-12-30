#pragma once

struct XboxAnsiString {
    unsigned short length, maximumLength;
    const char *buffer;
};

struct XboxObjectAttributes {
    unsigned long rootDirectory;
    XboxAnsiString *name;
    unsigned long attributes;
};

struct XboxIoStatusBlock {
    long status;
    unsigned long information;
};

enum XboxCreateDisposition {
    X_CREATE_NEW = 1, X_CREATE_ALWAYS, X_OPEN_EXISTING, X_OPEN_ALWAYS, X_TRUNCATE_EXISTING
};

enum XboxNtDisposition {
    X_FILE_OPEN = 1, X_FILE_CREATE, X_FILE_OPEN_IF, X_FILE_OVERWRITE, X_FILE_OVERWRITE_IF
};

enum XboxFileConstants {
    X_FILE_OPENED = 1, X_FILE_OVERWRITTEN = 3,
    X_ERROR_PATH_NOT_FOUND = 3, X_ERROR_ACCESS_DENIED = 5,
    X_ERROR_FILE_EXISTS = 80, X_ERROR_ALREADY_EXISTS = 183,
    X_OBJ_CASE_INSENSITIVE = 0x40,
    X_FILE_NON_DIRECTORY_FILE = 0x40, X_FILE_DELETE_ON_CLOSE = 0x1000,
    X_DELETE = 0x10000, X_SYNCHRONIZE = 0x100000, X_FILE_READ_ATTRIBUTES = 0x80,
    X_FILE_ATTRIBUTE_MASK = 0x7fa7, X_GENERIC_WRITE = 0x40000000,
    X_FLAG_BACKUP_SEMANTICS = 0x02000000, X_FLAG_DELETE_ON_CLOSE = 0x04000000,
    X_FLAG_SEQUENTIAL_SCAN = 0x08000000, X_FLAG_RANDOM_ACCESS = 0x10000000,
    X_FLAG_NO_BUFFERING = 0x20000000, X_FILE_SYNCHRONOUS_IO_NONALERT = 0x20
};

const unsigned int X_INVALID_HANDLE = 0xffffffff;
const unsigned int X_DOS_DEVICES_DIRECTORY = 0xfffffffd;
const unsigned int X_STATUS_INVALID_PARAMETER = 0xc000000d;
const unsigned int X_STATUS_OBJECT_NAME_COLLISION = 0xc0000035;
const unsigned int X_STATUS_FILE_IS_A_DIRECTORY = 0xc00000ba;
