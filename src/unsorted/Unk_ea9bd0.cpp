// Scope: common
#include <types.h>
#include <utility>

#pragma GCC visibility push(hidden)
extern const s32 Unk_1f26528[18][2];
#pragma GCC visibility pop

// 0x7100ea9bd0
u64 Unk_ea9bd0(void* /*unused*/, u64 value) {
    for (const s32(&entry)[2] : Unk_1f26528) {
        if (value & (1ull << (entry[0] % 64)))
            value |= 1ull << (entry[1] % 64);
    }
    return value;
}
