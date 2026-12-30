#ifndef CRT_IO_H
#define CRT_IO_H

struct ioinfo {
    int osfhnd;
    char osfile;
    char pipech;
    int lockinitflag;
    char lock[0x1c];
};

enum CrtFileFlags {
    CRT_FAPPEND = 0x20,
    CRT_FDEV = 0x40,
    CRT_FTEXT = 0x80
};

enum {
    CRT_FD_BLOCK_SIZE = 32,
    CRT_SEEK_END = 2,
    CRT_CTRL_Z = 0x1a,
    CRT_TEXT_CHUNK = 1024,
    CRT_ACCESS_DENIED = 5,
    CRT_EBADF = 9,
    CRT_ENOSPC = 28
};

#endif
#ifndef CRT_IO_H
#define CRT_IO_H

struct ioinfo {
    int osfhnd;
    char osfile;
    char pipech;
    int lockinitflag;
    char lock[0x1c];
};

enum CrtFileFlags {
    CRT_FAPPEND = 0x20,
    CRT_FDEV = 0x40,
    CRT_FTEXT = 0x80
};

enum {
    CRT_FD_BLOCK_SIZE = 32,
    CRT_SEEK_END = 2,
    CRT_CTRL_Z = 0x1a,
    CRT_TEXT_CHUNK = 1024,
    CRT_ACCESS_DENIED = 5,
    CRT_EBADF = 9,
    CRT_ENOSPC = 28
};

#endif
