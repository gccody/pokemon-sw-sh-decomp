// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_e95420_Arg1_38;
struct Unk_e95420_Arg1_148;
struct Unk_e95420_Arg1 {
    Unk_e95420_Arg1* field_0;
    u8 _8[0x28];
    u8 field_30[0x8];
    Unk_e95420_Arg1_38* field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 field_60[0x60];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x68];
    Unk_e95420_Arg1_148* field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1, field_170, 0x170);
struct Unk_e95420_Arg1_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e95420_Arg1_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e95420_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e95420_Self {
    u64 _0[0x6];
    Unk_e95420_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_e95420_Self, field_30, 0x30);
struct Unk_e95420_Arg1_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1_148, field_48, 0x48);
struct Unk_e95420_Arg1_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e95420_Arg1_38, field_48, 0x48);
struct Unk_23f49c8 {
    virtual ~Unk_23f49c8();
    Unk_23f49c8() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100e95420
void Unk_e95420(void* a0, void* a1) {
    Unk_e95420_Self* self = static_cast<Unk_e95420_Self*>(a0);
    Unk_e95420_Arg1* p1_ = static_cast<Unk_e95420_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_e95420_Arg1* p0 = p1_;
    do {
        Unk_e95420_Arg1* p1 = p0->field_0;
        u64 v0 = p0->field_158;
        new (reinterpret_cast<u8*>(p0) + 0x20) Unk_23f49c8;
        if (v0 != 0) {
            void* p2 = p0->field_170;
            p0->field_160 = 0;
            p0->field_168 = 0;
            p0->field_150 = 0;
            p0->field_158 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p2);
        }
        Unk_e95420_Arg1_148* p3 = p0->field_148;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e95420_Arg1_148_48*>(&p3->field_48)->vf3();
            p0->field_148 = nullptr;
        }
        new (reinterpret_cast<u8*>(p0) + 0x30) Unk_236d3d8;
        Unk_e95420_Arg1_38* p4 = p0->field_38;
        if (p4 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), p0->field_30);
            Unk_e95420_Arg1_38* p5 = p0->field_38;
            p0->field_38 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_e95420_Arg1_38_48*>(&p5->field_48)->vf3();
            }
        } else {
            p0->field_38 = nullptr;
        }
        u64 v1 = p0->field_c8;
        if (v1 != 0) {
            void* p6 = p0->field_e0;
            p0->field_d0 = 0;
            p0->field_d8 = 0;
            p0->field_c0 = 0;
            p0->field_c8 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p6);
        }
        u64 v2 = p0->field_48;
        if (v2 != 0) {
            void* p7 = p0->field_60;
            p0->field_50 = 0;
            p0->field_58 = 0;
            p0->field_40 = 0;
            p0->field_48 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(p7);
        }
        Unk_e95420_Arg1_38* p8 = p0->field_38;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_e95420_Arg1_38_48*>(&p8->field_48)->vf3();
            p0->field_38 = nullptr;
        }
        self->field_30->vf3(p0, 0x1d0, 0x10);
        p0 = p1;
    } while (p0 != nullptr);
}
