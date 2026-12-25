// Scope: common
#include <types.h>
#include <string.h>
struct Unk_32eec0_Hash {
    u32 field_0;
    Unk_32eec0_Hash() : field_0(2166136261u) {}
    u32 Unk_Add(const void* data, u32 size) {
        const u8* p = static_cast<const u8*>(data);
        const u8* end = p + size;
        while (p < end)
            field_0 = (field_0 * 16777619u) ^ *p++;
        return field_0;
    }
};
// 0x710032eec0
u32 Unk_32eec0(const char* a0) {
    if (a0 == nullptr)
        return 0;
    char name[260];
    size_t size = strlen(a0) + 1;
    if (size >= 259)
        size = 259;
    strncpy(name, a0, size);
    name[size] = 0;
    size_t length = strlen(a0);
    for (size_t i = 0; i < length; ++i) {
        if (name[i] >= 'A' && name[i] <= 'Z')
            name[i] += 0x20;
    }
    Unk_32eec0_Hash hash;
    return hash.Unk_Add(name, length);
}
