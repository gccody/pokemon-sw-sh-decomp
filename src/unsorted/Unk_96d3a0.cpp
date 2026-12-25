// Scope: common
// A path with its extension replaced: the same as 0x710000d260
// (src/unsorted/Unk_ceb0.cpp), another copy of it.
// Placeholder names: rename and move once the classes are known.
#include <alloca.h>
#include <cctype>
#include <cstring>

#include <types.h>

#include "unsorted/Unk_5e20.h"

// The other mounts' names ("data:/" is Unk_239a578): a drive's, "sd:/".
extern const char Unk_27736f1[];
extern const char Unk_239a588[];

Unk_d0c0_String Unk_d510(void*, void*, void*);
Unk_d0c0_String Unk_d5c0(void*, void*, void*);
Unk_d0c0_String Unk_d670(void*, void*);

// 0x710096d3a0
Unk_5e20_Path Unk_96d3a0(void* a0, void* a1, u32 kind) {
    char* const& path = *static_cast<char* const*>(a0);
    const char* extension = static_cast<const char*>(a1);
    char* name = static_cast<char*>(alloca(strlen(path) + 1));
    strcpy(name, path);
    char* dot = strrchr(name, '.');
    if (dot > strrchr(name, '/'))
        *dot = '\0';
    switch (kind) {
        case 0:
            if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)
                return Unk_5e20_Path(
                    Unk_d510(const_cast<char*>(Unk_239a578), &name, const_cast<char*>(extension)),
                    0);
            break;
        case 2:
            if (!isalpha(path[0]) || path[1] != ':' || path[2] != '/' ||
                strchr(path, '\\') != nullptr)
                return Unk_5e20_Path(
                    Unk_d5c0(const_cast<char*>(Unk_27736f1), &name, const_cast<char*>(extension)),
                    2);
            break;
        case 3:
            if (strncmp(path, Unk_239a588, strlen(Unk_239a588)) != 0)
                return Unk_5e20_Path(
                    Unk_d510(const_cast<char*>(Unk_239a588), &name, const_cast<char*>(extension)),
                    3);
            break;
        case 5: {
            const char* slash = strchr(path, '/');
            if (slash == nullptr || strncmp(path, "aoc", 3) != 0) {
                char mount[16];
                u64 length = slash - path;
                strncpy(mount, path, length);
                mount[length] = '\0';
                return Unk_5e20_Path(Unk_d510(mount, &name, const_cast<char*>(extension)), 5);
            }
            break;
        }
    }
    return Unk_5e20_Path(Unk_d670(&name, const_cast<char*>(extension)), kind);
}
