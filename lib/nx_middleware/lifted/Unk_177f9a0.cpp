// Scope: common
#include <types.h>

// 0x710177f980
void Unk_177f980(u64 self, u64 callback, u64 user) {
    reinterpret_cast<void (*)(u64, u64, u64)>(callback)(self + 0x1ec0, self + 0x1d28, user);
}

// 0x710177f9a0
void Unk_177f9a0(u64 self, u64 callback, u64 user) {
    reinterpret_cast<void (*)(u64, u64, u64)>(callback)(self + 0x1ec0, self + 0x1d28, user);
}
