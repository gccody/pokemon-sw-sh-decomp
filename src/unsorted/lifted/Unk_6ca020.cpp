// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6ca020_Self_10_630 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x2aa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_6ca020_Self_10_630, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6ca020_Self_10_630, field_2fa, 0x2fa);
struct Unk_6ca020_Self_10 {
    u8 _0[0x630];
    Unk_6ca020_Self_10_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_6ca020_Self_10, field_630, 0x630);
struct Unk_6ca020_Self_10_630_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6ca020_Self {
    u8 _0[0x8];
    void* field_8;
    Unk_6ca020_Self_10* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_6ca020_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6ca020_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6ca020_Self, field_18, 0x18);
struct Unk_6ca270_Self_10_630 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x2aa];
    u8 field_2fa;
};
PKMN_OFFSET_ASSERT(Unk_6ca270_Self_10_630, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6ca270_Self_10_630, field_2fa, 0x2fa);
struct Unk_6ca270_Self_10 {
    u8 _0[0x630];
    Unk_6ca270_Self_10_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_6ca270_Self_10, field_630, 0x630);
struct Unk_6ca270_Self_10_630_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6ca270_Self {
    u8 _0[0x10];
    Unk_6ca270_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6ca270_Self, field_10, 0x10);
void Unk_6b24a0(void*, void*);

// 0x71006ca020
u32 Unk_6ca020(void* a0) {
    Unk_6ca020_Self* self = static_cast<Unk_6ca020_Self*>(a0);
    Unk_6ca020_Self_10_630* p0 = self->field_10->field_630;
    if (p0 == nullptr) {
        return 3;
    }
    if (!(__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1)) {
        return 0;
    }
    Unk_6ca020_Self_10* p1 = self->field_10;
    Unk_6ca020_Self_10_630* p2 = p1->field_630;
    p1->field_630 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_6ca020_Self_10_630_48*>(&p2->field_48)->vf3();
    }
    if (self->field_18 == 0) {
        return 1;
    }
    Unk_6b24a0(self->field_8, &self->field_18);
    return 2;
}

// 0x71006ca270
u32 Unk_6ca270(void* a0) {
    Unk_6ca270_Self* self = static_cast<Unk_6ca270_Self*>(a0);
    Unk_6ca270_Self_10_630* p0 = self->field_10->field_630;
    if (p0 == nullptr) {
        return 3;
    }
    if (!(__atomic_load_n(&p0->field_2fa, __ATOMIC_ACQUIRE) & 1)) {
        return 0;
    }
    Unk_6ca270_Self_10* p1 = self->field_10;
    Unk_6ca270_Self_10_630* p2 = p1->field_630;
    p1->field_630 = nullptr;
    if (p2 == nullptr) {
        return 1;
    }
    reinterpret_cast<Unk_6ca270_Self_10_630_48*>(&p2->field_48)->vf3();
    return 1;
}
