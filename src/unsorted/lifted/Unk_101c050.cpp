// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_101c050_Self_58;
struct Unk_101c050_Self_68;
struct Unk_101c050_Self {
    u8 _0[0x58];
    Unk_101c050_Self_58* field_58;
    u64 field_60;
    Unk_101c050_Self_68* field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_101c050_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_101c050_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_101c050_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_101c050_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_101c050_Self, field_78, 0x78);
struct Unk_101c050_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_101c050_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_101c050_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_101c050_Self_58, field_48, 0x48);
struct Unk_24084e8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_24084e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24084e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24084e8 : Unk_24084e8_0, Unk_24084e8_48, Unk_24084e8_50 {
    void vf0();
    Unk_24084e8() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};

// 0x710101c050
Unk_101c050_Self_58* Unk_101c050(void* a0) {
    Unk_101c050_Self* self = static_cast<Unk_101c050_Self*>(a0);
    new (self) Unk_24084e8;
    u64 v0 = self->field_60;
    self->field_60 = 0;
    if (v0 != 0) {
        self->field_68->vf3(v0, self->field_70, self->field_78);
    }
    Unk_101c050_Self_58* p0 = self->field_58;
    new (self) Unk_239a418;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_101c050_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_101c050_Self_58*>(r0);
    }
    return p0;
}
