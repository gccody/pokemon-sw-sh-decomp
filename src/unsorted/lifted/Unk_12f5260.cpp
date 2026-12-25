// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12f8340_Self {
    u64 _0[0x54];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12f8340_Self, field_2a0, 0x2a0);
struct Unk_12f8350_Self {
    u64 _0[0x54];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12f8350_Self, field_2a0, 0x2a0);
struct Unk_12f8360_Self {
    u64 _0[0x54];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12f8360_Self, field_2a0, 0x2a0);
struct Unk_12f8370_Self {
    u64 _0[0x54];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12f8370_Self, field_2a0, 0x2a0);
void Unk_12f4f80(void*);
struct Unk_12f93d0_Self;
void Unk_12f93d0(Unk_12f93d0_Self*, void*, void*);
void Unk_12f9730(void*);
void Unk_12f97a0(void*, void*);
void Unk_12f95a0(void*);

// 0x71012f5260
void Unk_12f5260(void* a0) {
    Unk_12f4f80(a0);
}

// 0x71012f52e0
void Unk_12f52e0(u64 a0) {
    Unk_12f4f80(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71012f52f0
void Unk_12f52f0(u64 a0) {
    Unk_12f4f80(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71012f53e0
void Unk_12f53e0(u64 a0) {
    Unk_12f4f80(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71012f53f0
void Unk_12f53f0(u64 a0) {
    Unk_12f4f80(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71012f8340
void Unk_12f8340(void* a0, u64 a1, void* a2) {
    Unk_12f8340_Self* self = static_cast<Unk_12f8340_Self*>(a0);
    Unk_12f93d0(reinterpret_cast<Unk_12f93d0_Self*>(self->field_2a0), reinterpret_cast<void*>(a1),
                a2);
}

// 0x71012f8350
void Unk_12f8350(void* a0) {
    Unk_12f8350_Self* self = static_cast<Unk_12f8350_Self*>(a0);
    Unk_12f9730(self->field_2a0);
}

// 0x71012f8360
void Unk_12f8360(void* a0, void* a1) {
    Unk_12f8360_Self* self = static_cast<Unk_12f8360_Self*>(a0);
    Unk_12f97a0(self->field_2a0, a1);
}

// 0x71012f8370
void Unk_12f8370(void* a0) {
    Unk_12f8370_Self* self = static_cast<Unk_12f8370_Self*>(a0);
    Unk_12f95a0(self->field_2a0);
}
