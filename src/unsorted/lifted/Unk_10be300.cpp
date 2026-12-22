// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_10be300_Self_58;
struct Unk_10be300_Self {
    u64 _0[0xb];
    Unk_10be300_Self_58* field_58;
    u8 _60[0x10];
    u8 field_70;
    u8 _71[0x7];
    u8 field_78[0x8];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_10be300_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10be300_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10be300_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10be300_Self, field_80, 0x80);
struct Unk_10be300_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_10be300_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10be300_Self_58, field_48, 0x48);
struct Unk_2412e60_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_2412e60_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2412e60_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2412e60 : Unk_2412e60_0, Unk_2412e60_48, Unk_2412e60_50 {
    void vf0();
    Unk_2412e60() {}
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
void Unk_6a6020(void*, void*);

// 0x71010be300
Unk_10be300_Self_58* Unk_10be300(void* a0) {
    Unk_10be300_Self* self = static_cast<Unk_10be300_Self*>(a0);
    new (self) Unk_2412e60;
    if (self->field_70 != 0) {
        Unk_6a6020(self->field_78, self->field_80);
        self->field_70 = 0;
    }
    new (self) Unk_239a418;
    Unk_10be300_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_10be300_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_10be300_Self_58*>(r0);
    }
    return p0;
}
