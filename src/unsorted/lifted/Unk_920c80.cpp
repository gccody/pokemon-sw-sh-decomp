// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_920c80_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_920c80_Self, field_100, 0x100);
struct Unk_920cd0_Self {
    u8 _0[0x7a0];
    void* field_7a0;
};
PKMN_OFFSET_ASSERT(Unk_920cd0_Self, field_7a0, 0x7a0);
struct Unk_920d10_Self {
    u8 _0[0x768];
    u8 field_768;
};
PKMN_OFFSET_ASSERT(Unk_920d10_Self, field_768, 0x768);
struct Unk_920d40_Self {
    u8 _0[0x7a0];
    void* field_7a0;
};
PKMN_OFFSET_ASSERT(Unk_920d40_Self, field_7a0, 0x7a0);
void Unk_91b3e0(void*, u32);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_1f1af50 __attribute__((visibility("hidden")));
void Unk_91b4b0(void*, u32);
void Unk_921c40(void*);
void Unk_91b530(void*);
void Unk_921bd0(void*);

// 0x7100920c80
void Unk_920c80(void* a0, u32 a1) {
    Unk_920c80_Self* self = static_cast<Unk_920c80_Self*>(a0);
    Unk_91b3e0(self, a1);
    if (a1 != 2) {
        return;
    }
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &Unk_1f1af50);
}

// 0x7100920cd0
void Unk_920cd0(void* a0, u32 a1) {
    Unk_920cd0_Self* self = static_cast<Unk_920cd0_Self*>(a0);
    Unk_91b4b0(self, a1);
    if (a1 != 2) {
        return;
    }
    Unk_921c40(self->field_7a0);
}

// 0x7100920d10
void Unk_920d10(void* a0, u64 a1, u64 a2) {
    Unk_920d10_Self* self = static_cast<Unk_920d10_Self*>(a0);
    if (a2 != 0x503657c169b96f68) {
        return;
    }
    self->field_768 = 1;
}

// 0x7100920d40
bool Unk_920d40(void* a0) {
    Unk_920d40_Self* self = static_cast<Unk_920d40_Self*>(a0);
    Unk_91b530(self);
    Unk_921bd0(self->field_7a0);
    return false;
}
