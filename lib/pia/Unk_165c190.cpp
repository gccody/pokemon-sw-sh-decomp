// Scope: common
#include <types.h>

template <typename T>
inline u32 Unk_165c190_size(const T* string) {
    u64 count = 0;
    if (string[0] != 0) {
        do {
            ++count;
        } while (string[count] != 0);
    }
    return count * sizeof(T);
}
// 0x710165c190
u32 Unk_165c190(u32, const void* string, u32 kind) {
    if (string == nullptr || kind == 0) {
        return 0;
    }
    if (kind == 2) {
        return Unk_165c190_size(static_cast<const u16*>(string));
    }
    return Unk_165c190_size(static_cast<const u8*>(string));
}
