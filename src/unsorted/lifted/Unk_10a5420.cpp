// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_10a5420_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
    void* field_30;
    u8 _38[0x10];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_10a5420_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10a5420_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10a5420_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10a5420_Self, field_50, 0x50);
struct Unk_2410b68 {
    virtual void vf0();
    virtual void vf1();
    Unk_2410b68() {}
};
struct Unk_10a5470_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
    void* field_30;
    u8 _38[0x10];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_10a5470_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10a5470_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10a5470_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10a5470_Self, field_50, 0x50);
struct Unk_10a54c0_Self {
    u8 _0[0x28];
    u8 field_28[0x8];
    void* field_30;
    u8 _38[0x10];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_10a54c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10a54c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_10a54c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_10a54c0_Self, field_50, 0x50);
void Unk_15b9390(void*);
void Unk_10a5510(u64, void*);
void Unk_15b6e10(void*);

// 0x71010a5420
void Unk_10a5420(void* a0) {
    Unk_10a5420_Self* self = static_cast<Unk_10a5420_Self*>(a0);
    new (self) Unk_2410b68;
    u64 v0 = self->field_48;
    if (v0 != 0) {
        self->field_50 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    Unk_10a5510(reinterpret_cast<u64>(self->field_28), self->field_30);
    Unk_15b6e10(self);
}

// 0x71010a5470
void Unk_10a5470(void* a0) {
    Unk_10a5470_Self* self = static_cast<Unk_10a5470_Self*>(a0);
    new (self) Unk_2410b68;
    u64 v0 = self->field_48;
    if (v0 != 0) {
        self->field_50 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    Unk_10a5510(reinterpret_cast<u64>(self->field_28), self->field_30);
}

// 0x71010a54c0
void Unk_10a54c0(void* a0) {
    Unk_10a54c0_Self* self = static_cast<Unk_10a54c0_Self*>(a0);
    new (self) Unk_2410b68;
    u64 v0 = self->field_48;
    if (v0 != 0) {
        self->field_50 = v0;
        Unk_15b9390(reinterpret_cast<void*>(v0));
    }
    Unk_10a5510(reinterpret_cast<u64>(self->field_28), self->field_30);
    Unk_15b6e10(self);
}
