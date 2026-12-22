// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
    u8 _58[0x50];
};
struct Unk_241e850 : Unk_241b640 {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    ~Unk_241e850();
    Unk_241e850(u8);
    u64 field_a8;
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_241e850, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241e850, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241e850, field_b8, 0xb8);
struct Unk_11a2cd0_Self_0 {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11a2cd0_Self_0, field_b0, 0xb0);
void Unk_1170840(void*);
void* Unk_11971e0(Unk_241b640*);

// 0x71011a1c40
Unk_241e850::Unk_241e850(u8 a0) : Unk_241b640(a0) {
    field_b8 = 0;
    field_a8 = 0;
    field_b0 = 0;
}

// 0x71011a1ca0
void Unk_11a1ca0(void* a0) {
    Unk_1170840(Unk_11971e0(static_cast<Unk_241b640*>(a0)));
}

// 0x71011a2cd0
bool Unk_11a2cd0(void* a0, void* a1) {
    Unk_11a2cd0_Self_0** self = static_cast<Unk_11a2cd0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_ - 1;
    if (v0 <= 1) {
        Unk_11a2cd0_Self_0* p0 = *self;
        ++p0->field_b0;
    }
    return v0 < 2;
}
