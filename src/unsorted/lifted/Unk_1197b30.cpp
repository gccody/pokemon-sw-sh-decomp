// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1139f10_Self;
struct Unk_1197690_Self_58;
struct Unk_1197690_Self_68;
struct Unk_1197690_Self_80;
struct Unk_1197690_Self_90;
struct Unk_1197690_Self_b8;
struct Unk_1197690_Self_c0;
struct Unk_1197690_Self_c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_c0, field_48, 0x48);
struct Unk_1197690_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_b8, field_48, 0x48);
struct Unk_1197690_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_90, field_48, 0x48);
struct Unk_1197690_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_80, field_48, 0x48);
struct Unk_1197690_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_68, field_48, 0x48);
struct Unk_1197690_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1197690_Self_58, field_48, 0x48);
struct Unk_241b640_0 {
    virtual ~Unk_241b640_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_241b640_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241b640_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241b640 : Unk_241b640_0, Unk_241b640_48, Unk_241b640_50 {
    ~Unk_241b640();
    Unk_241b640(u8);
    u8 _58[0x4c];
};
struct Unk_241dda0 : Unk_241b640 {
    ~Unk_241dda0();
    Unk_241dda0(u8);
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_241dda0, field_a4, 0xa4);
struct Unk_119b250_Self {
    u8 _0[0xd8];
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_119b250_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_119b250_Self, field_e0, 0xe0);
bool Unk_1178ea0(void*, void*);
void Unk_1197b70(void*);
void Unk_113aaa0(Unk_1139f10_Self*, u32);
void* Unk_1197110(Unk_241b640*);

// 0x7101197b30
bool Unk_1197b30(void* a0, void* a1) {
    bool r0 = Unk_1178ea0(a0, a1);
    if (r0) {
        Unk_1197b70(a0);
        return r0;
    }
    return r0;
}

// 0x7101198240
Unk_241dda0::Unk_241dda0(u8 a0) : Unk_241b640(a0) {
    field_a4 = 0;
}

// 0x710119b250
void Unk_119b250(void* a0) {
    Unk_119b250_Self* self = static_cast<Unk_119b250_Self*>(a0);
    self->field_d8 = 0;
    self->field_e0 = 0;
    Unk_113aaa0(static_cast<Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))),
                7);
}
