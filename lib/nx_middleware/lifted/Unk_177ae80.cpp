// Scope: common
#include <types.h>

// 0x710177ae80
void Unk_177ae80(void* self, void (*callback)(u64*, const void*, void*), void* user) {
    u8* base = static_cast<u8*>(self);
    callback(reinterpret_cast<u64*>(base + 0x408), base + 0x390, user);
}
