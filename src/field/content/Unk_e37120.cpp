// Scope: common
// The hash of an id and an index written out as "<id>_<index>". Placeholder names.
#include <stdio.h>

#include <types.h>

// 0x7100e37120: the 64-bit FNV-1a hash of "<id>_<index>".
u64 Unk_e37120(const u64* id, u32 index) {
    char name[0x80] = {};
    snprintf(name, sizeof(name), "%lu_%u", *id, index);
    u64 hash = 0xcbf29ce484222645;
    for (const char* p = name; *p != '\0'; p++)
        hash = (hash ^ static_cast<u8>(*p)) * 0x100000001b3;
    return hash;
}
