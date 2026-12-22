// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ff5f60_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff5f60_Self_8, field_54, 0x54);
struct Unk_ff5f60_Self_0 {
    u64 _0[0x49];
    u8 field_248;
    u8 _249[0x3];
    u32 field_24c;
};
PKMN_OFFSET_ASSERT(Unk_ff5f60_Self_0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_ff5f60_Self_0, field_24c, 0x24c);
struct Unk_ff5f60_Self {
    Unk_ff5f60_Self_0* field_0;
    Unk_ff5f60_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff5f60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff5f60_Self, field_8, 0x8);
struct Unk_ff70d0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff70d0_Self_8, field_54, 0x54);
struct Unk_ff70d0_Self_0 {
    u64 _0[0xf];
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff70d0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ff70d0_Self_0, field_80, 0x80);
struct Unk_ff70d0_Self {
    Unk_ff70d0_Self_0* field_0;
    Unk_ff70d0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff70d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff70d0_Self, field_8, 0x8);
void Unk_ff8a60(void*);

// 0x7100ff5f60
void Unk_ff5f60(void* a0, void* a1) {
    Unk_ff5f60_Self* self = static_cast<Unk_ff5f60_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_ff5f60_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_ff5f60_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    u32 v1;
    if (v0 != 0) {
        if (v0 != 1) {
            return;
        }
        v1 = 6;
    } else {
        v1 = 0xa;
    }
    p1->field_24c = v1;
    p1->field_248 = 1;
}

// 0x7100ff70d0
void Unk_ff70d0(void* a0, void* a1) {
    Unk_ff70d0_Self* self = static_cast<Unk_ff70d0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_ff70d0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u64 v0 = *p1_;
    Unk_ff70d0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_78 = v0;
    Unk_ff8a60(p1->field_80);
}
