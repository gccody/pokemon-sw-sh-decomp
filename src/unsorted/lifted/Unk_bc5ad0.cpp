// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d9690;
struct Unk_c178a0;
struct Unk_ea3d10;
struct Unk_bc5ad0_Self_2b8;
struct Unk_bc5ad0_Self {
    u64 _0[0x57];
    Unk_bc5ad0_Self_2b8* field_2b8;
    u64 field_2c0;
    u8 _2c8[0x58];
    u32 field_320;
};
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self, field_320, 0x320);
struct Unk_bc5ad0_Self_2b8_120_18_100_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc5ad0_Self_2b8_120;
struct Unk_bc5ad0_Self_2b8 {
    u64 _0[0x24];
    Unk_bc5ad0_Self_2b8_120* field_120;
    u8 _128[0x28];
    void* field_150;
    u8 _158[0x628];
    void* field_780;
    u32 field_788;
    u8 field_78c;
    u8 _78d[0x43];
    u8 field_7d0;
    u8 field_7d1;
    u8 field_7d2;
    u8 field_7d3;
};
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8, field_78c, 0x78c);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8, field_7d1, 0x7d1);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8, field_7d2, 0x7d2);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8, field_7d3, 0x7d3);
struct Unk_bc5ad0_Self_2b8_120_18_100_0;
struct Unk_bc5ad0_Self_2b8_120_18 {
    u64 _0[0x20];
    Unk_bc5ad0_Self_2b8_120_18_100_0** field_100;
    s64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8_120_18, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8_120_18, field_108, 0x108);
struct Unk_bc5ad0_Self_2b8_120_18_100_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x66];
    u8 field_b6;
};
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8_120_18_100_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8_120_18_100_0, field_b6, 0xb6);
struct Unk_bc5ad0_Self_2b8_120 {
    Unk_bc5ad0_Self_2b8_120* field_0;
    u8 _8[0x10];
    Unk_bc5ad0_Self_2b8_120_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8_120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bc5ad0_Self_2b8_120, field_18, 0x18);
bool Unk_c178a0_call(const Unk_c178a0*, u32);
void Unk_c583e0(void*);
void Unk_eafd60(void*);
void Unk_c18060(void*);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4760(const void*, u64);
bool Unk_c182b0(void*, u64);
void Unk_c18230(Unk_23d9690*, u64);
extern void* Unk_24ba608;

// 0x7100bc5ad0
void Unk_bc5ad0(void* a0) {
    Unk_bc5ad0_Self* self = static_cast<Unk_bc5ad0_Self*>(a0);
    Unk_bc5ad0_Self_2b8* p0;
    Unk_bc5ad0_Self_2b8* p1;
    Unk_bc5ad0_Self_2b8_120* p2;
    Unk_bc5ad0_Self_2b8_120* p3;
    Unk_bc5ad0_Self_2b8_120_18* p4;
    Unk_bc5ad0_Self_2b8_120_18_100_0** p5;
    Unk_bc5ad0_Self_2b8_120_18_100_0** p6;
    Unk_bc5ad0_Self_2b8_120_18_100_0* p7;
    bool v0;
    Unk_bc5ad0_Self_2b8_120_18_100_0** p8;
    s64 v1;
    Unk_bc5ad0_Self_2b8_120* p9;
    Unk_bc5ad0_Self_2b8_120* p10;
    void* r0;
    bool r1;
    p0 = self->field_2b8;
    if (p0->field_78c == 0 &&
        Unk_c178a0_call(reinterpret_cast<const Unk_c178a0*>(p0), p0->field_788)) {
        Unk_c583e0(self->field_2b8->field_780);
    }
    Unk_eafd60(self->field_2b8->field_150);
    p1 = self->field_2b8;
    if (p1->field_7d0 != 0) {
        self->field_320 = 1;
    }
    if (p1->field_7d1 != 0) {
        self->field_320 = 3;
    }
    if (p1->field_7d2 != 0) {
        self->field_320 = 4;
    }
    if (p1->field_7d3 != 0) {
        self->field_320 = 5;
    }
    Unk_c18060(p1);
    p2 = self->field_2b8->field_120;
    p3 = p2;
    for (;;) {
    label0:;
        if (p3 == nullptr) {
            self->field_2c0 = 4;
            return;
        }
        p4 = p3->field_18;
        if (p4->field_108 != 0) {
            p5 = p4->field_100;
            p6 = p5;
            for (;;) {
                p7 = *p6;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_bc5ad0_Self_2b8_120_18_100_0_48*>(&p7->field_48)->vf2();
                }
                v0 = p7->field_b6;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_bc5ad0_Self_2b8_120_18_100_0_48*>(&p7->field_48)->vf3();
                }
                if (v0 == 0) {
                    break;
                }
                p8 = p4->field_100;
                v1 = p4->field_108;
                if (p6 + 1 == &p8[v1]) {
                    p9 = p3->field_0;
                    p3 = p9;
                    goto label0;
                }
                p6 = p6 + 1;
            }
            break;
        }
        p10 = p3->field_0;
        p3 = p10;
    }
    r0 = Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608));
    if (r0 == nullptr) {
        return;
    }
    r1 = Unk_ea4760(static_cast<const void*>(r0), 0x1000000000000);
    if (r1 && Unk_c182b0(self->field_2b8, 0xb75a66b8e67a09c0)) {
        Unk_c18230(reinterpret_cast<Unk_23d9690*>(self->field_2b8), 0xb75a66b8e67a09c0);
    }
    if (!Unk_ea4760(static_cast<const void*>(r0), 0x2000000000000)) {
        return;
    }
    if (!Unk_c182b0(self->field_2b8, 0x9e82687adeee94da)) {
        return;
    }
    Unk_c18230(reinterpret_cast<Unk_23d9690*>(self->field_2b8), 0x9e82687adeee94da);
}
