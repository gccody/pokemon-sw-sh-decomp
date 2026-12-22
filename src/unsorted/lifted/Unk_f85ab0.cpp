// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f85ab0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f85ab0_Self_8, field_54, 0x54);
struct Unk_f85ab0_Self_0 {
    u64 _0[0x55];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
    u8 _2b0[0x8];
    u32 field_2b8;
    u8 field_2bc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f85ab0_Self_0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f85ab0_Self_0, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_f85ab0_Self_0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_f85ab0_Self_0, field_2bc, 0x2bc);
struct Unk_f85ab0_Self {
    Unk_f85ab0_Self_0* field_0;
    Unk_f85ab0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f85ab0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f85ab0_Self, field_8, 0x8);
struct Unk_f85bc0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f85bc0_Self_8, field_54, 0x54);
struct Unk_f85bc0_Self_0 {
    u64 _0[0x55];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
    u8 _2b0[0x8];
    u32 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_f85bc0_Self_0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f85bc0_Self_0, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_f85bc0_Self_0, field_2b8, 0x2b8);
struct Unk_f85bc0_Self {
    Unk_f85bc0_Self_0* field_0;
    Unk_f85bc0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f85bc0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f85bc0_Self, field_8, 0x8);
struct Unk_f85f90_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f85f90_Self_8, field_54, 0x54);
struct Unk_f85f90_Self_0;
struct Unk_f85f90_Self {
    Unk_f85f90_Self_0* field_0;
    Unk_f85f90_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f85f90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f85f90_Self, field_8, 0x8);
struct Unk_f85f90_Self_0 {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f85f90_Self_0, field_b0, 0xb0);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" unsigned long strlen(const char*);
void Unk_f6cd80(void*);

// 0x7100f85ab0
void Unk_f85ab0(void* a0, void* a1) {
    Unk_f85ab0_Self* self = static_cast<Unk_f85ab0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_f85ab0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = *p1_;
    Unk_f85ab0_Self_0* p2 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p2->field_2b8 = 0;
    memcpy(p2->field_2bc, static_cast<const void*>(p1), strlen(static_cast<const char*>(p1)));
    p2->field_2ac = 7;
    p2->field_2a8 = 1;
}

// 0x7100f85bc0
void Unk_f85bc0(void* a0, void* a1) {
    Unk_f85bc0_Self* self = static_cast<Unk_f85bc0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_f85bc0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_f85bc0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_2b8 = v0;
    p1->field_2ac = 7;
    p1->field_2a8 = 1;
}

// 0x7100f85f90
void Unk_f85f90(void* a0) {
    Unk_f85f90_Self* self = static_cast<Unk_f85f90_Self*>(a0);
    Unk_f85f90_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_f85f90_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_f6cd80(p1->field_b0);
}
