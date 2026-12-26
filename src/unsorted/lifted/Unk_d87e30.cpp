// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d87e30_Self_c8_b0_0_380;
struct Unk_d87e30_Self_c8_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x378];
    Unk_d87e30_Self_c8_b0_0_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_d87e30_Self_c8_b0_0, field_380, 0x380);
struct Unk_d87e30_Self_c8_b0_0_380 {
    u8 _0[0x138];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_d87e30_Self_c8_b0_0_380, field_138, 0x138);
struct Unk_d87e30_Self_c8 {
    u8 _0[0xb0];
    Unk_d87e30_Self_c8_b0_0** field_b0;
    Unk_d87e30_Self_c8_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d87e30_Self_c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d87e30_Self_c8, field_b8, 0xb8);
struct Unk_d87e30_Self {
    u8 _0[0xc8];
    Unk_d87e30_Self_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_d87e30_Self, field_c8, 0xc8);
struct Unk_d87ec0_Self_c8_b0_0_380;
struct Unk_d87ec0_Self_c8_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x378];
    Unk_d87ec0_Self_c8_b0_0_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_d87ec0_Self_c8_b0_0, field_380, 0x380);
struct Unk_d87ec0_Self_c8_b0_0_380 {
    u8 _0[0x138];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_d87ec0_Self_c8_b0_0_380, field_138, 0x138);
struct Unk_d87ec0_Self_c8 {
    u8 _0[0xb0];
    Unk_d87ec0_Self_c8_b0_0** field_b0;
    Unk_d87ec0_Self_c8_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d87ec0_Self_c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d87ec0_Self_c8, field_b8, 0xb8);
struct Unk_d87ec0_Self {
    u8 _0[0xc8];
    Unk_d87ec0_Self_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_d87ec0_Self, field_c8, 0xc8);
struct Unk_d88550_Self {
    u8 _0[0x340];
    void* field_340;
};
PKMN_OFFSET_ASSERT(Unk_d88550_Self, field_340, 0x340);
void Unk_d86bc0();
void Unk_d85f40(u64);
struct Unk_d8bca0_Self;
void Unk_d8bca0(Unk_d8bca0_Self*);
void Unk_d860a0(void*);

// 0x7100d87e30
void Unk_d87e30(void* a0) {
    Unk_d87e30_Self* self = static_cast<Unk_d87e30_Self*>(a0);
    Unk_d86bc0();
    Unk_d87e30_Self_c8* p0 = self->field_c8;
    Unk_d87e30_Self_c8_b0_0** p1 = p0->field_b0;
    Unk_d87e30_Self_c8_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return;
    }
    Unk_d87e30_Self_c8_b0_0** p3 = p1;
    do {
        Unk_d87e30_Self_c8_b0_0* p4 = *p3;
        if (!p4->vf17()) {
            Unk_d87e30_Self_c8_b0_0* p5 = *p3;
            if (p5->vf14()) {
                Unk_d87e30_Self_c8_b0_0_380* p6 = p5->field_380;
                if (p6 != nullptr) {
                    p6->field_138 |= 1;
                }
            }
        }
        p3 = p3 + 1;
    } while (p2 != p3);
}

// 0x7100d87ec0
void Unk_d87ec0(void* a0) {
    Unk_d87ec0_Self* self = static_cast<Unk_d87ec0_Self*>(a0);
    Unk_d85f40(reinterpret_cast<u64>(self));
    Unk_d87ec0_Self_c8* p0 = self->field_c8;
    Unk_d87ec0_Self_c8_b0_0** p1 = p0->field_b0;
    Unk_d87ec0_Self_c8_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return;
    }
    Unk_d87ec0_Self_c8_b0_0** p3 = p1;
    do {
        Unk_d87ec0_Self_c8_b0_0* p4 = *p3;
        if (!p4->vf17()) {
            Unk_d87ec0_Self_c8_b0_0* p5 = *p3;
            if (p5->vf14()) {
                Unk_d87ec0_Self_c8_b0_0_380* p6 = p5->field_380;
                if (p6 != nullptr) {
                    p6->field_138 &= ~1;
                }
            }
        }
        p3 = p3 + 1;
    } while (p2 != p3);
}

// 0x7100d88550
void Unk_d88550(void* a0) {
    Unk_d88550_Self* self = static_cast<Unk_d88550_Self*>(a0);
    Unk_d8bca0(static_cast<Unk_d8bca0_Self*>(self->field_340));
    Unk_d860a0(self);
}
