#pragma once
// A timeout: how long it lasts and when it started (vtable 0x710244f0b0; its
// functions are in lib/nex/include/nn/nex/Unk_15bbcf0.cpp).
#include <types.h>

struct Unk_15baa10;

struct Unk_244f0b0 {
    // 0x71015bc0a0
    Unk_244f0b0(u32 arg, u32 timeout);
    // 0x71015bc130
    virtual ~Unk_244f0b0();

    u8 _8[0x2c];
};
PKMN_SIZE_ASSERT(Unk_244f0b0, 0x38);

// 0x71015baa10
void Unk_15baa10_set(Unk_15baa10* self);
// 0x71015baa20: waits a while before the condition is tested again; false when the time is over.
bool Unk_15baa20(void* self, u64 file, u32 line, u64 condition);
// 0x71015bc160: the time left (-1: no limit).
u32 Unk_15bc160(Unk_244f0b0* self);

inline void Unk_Begin(Unk_244f0b0& timeout) { Unk_15baa10_set(reinterpret_cast<Unk_15baa10*>(&timeout)); }

#define UNK_TRY_AGAIN(timeout, file, line, condition) \
    Unk_15baa20(&(timeout), reinterpret_cast<u64>(file), line, reinterpret_cast<u64>(condition))
