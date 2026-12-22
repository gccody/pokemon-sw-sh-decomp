// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fb3110_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_fb3110_Self_8, field_54, 0x54);
struct Unk_fb3110_Self_0;
struct Unk_fb3110_Self {
    Unk_fb3110_Self_0* field_0;
    Unk_fb3110_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fb3110_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb3110_Self, field_8, 0x8);
struct Unk_fb3110_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fb3110_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb3110_Self_0, field_80, 0x80);
struct Unk_fb3220_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_fb3220_Self_8, field_54, 0x54);
struct Unk_fb3220_Self_0;
struct Unk_fb3220_Self {
    Unk_fb3220_Self_0* field_0;
    Unk_fb3220_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fb3220_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb3220_Self, field_8, 0x8);
struct Unk_fb3220_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fb3220_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fb3220_Self_0, field_80, 0x80);

// 0x7100fb3110
void Unk_fb3110(void* a0, void* a1) {
    Unk_fb3110_Self* self = static_cast<Unk_fb3110_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    Unk_fb3110_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u8 v0 = *p1_;
    Unk_fb3110_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (v0 != 0) {
        u32 l0;
        l0 = 1;
        reinterpret_cast<void (*)(void*, void*)>(p1->field_60)(p1->field_80, &l0);
    } else {
        u32 l1;
        l1 = 0;
        reinterpret_cast<void (*)(void*, void*)>(p1->field_60)(p1->field_80, &l1);
    }
}

// 0x7100fb3220
void Unk_fb3220(void* a0) {
    Unk_fb3220_Self* self = static_cast<Unk_fb3220_Self*>(a0);
    Unk_fb3220_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_fb3220_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    u32 l0;
    l0 = 2;
    reinterpret_cast<void (*)(void*, void*)>(p1->field_60)(p1->field_80, &l0);
}
