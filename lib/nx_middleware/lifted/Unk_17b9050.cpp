// Scope: common
#include <types.h>
extern "C" int memcmp(const void*, const void*, unsigned long);
struct Unk_17b9050_Self {
    u32 field_0;
    u32 field_4[1];
};
// 0x71017b9050
u32 Unk_17b9050(void* a0, u32 type, u64 count, void* data) {
    Unk_17b9050_Self* self = static_cast<Unk_17b9050_Self*>(a0);
    const u8* p = reinterpret_cast<const u8*>(self->field_4);
    u32 offset = 0;
    u32 i = 0;
    for (; i < self->field_0; ++i, offset += 3) {
        u32 entryType = reinterpret_cast<const u32*>(p)[0];
        u64 entryCount = reinterpret_cast<const u32*>(p)[1];
        p += 8;
        u64 size = entryCount * sizeof(u32);
        if (entryType == type && entryCount == count && memcmp(p, data, size) == 0) {
            return offset;
        }
        p += size;
    }
    return static_cast<u32>(-1);
}
