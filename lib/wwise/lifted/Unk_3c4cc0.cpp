// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2385828;
struct Unk_379440_T;
struct Unk_3be850_Ctx;
struct Unk_3bff70_Transition;
struct Unk_Indexed;
struct Unk_3c4cc0_Self_10_40_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    u8 _8[0x60];
    void* field_68;
    u32 field_70;
    u8 _74[0x244];
    u32 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10_40_10, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10_40_10, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10_40_10, field_2b8, 0x2b8);
struct Unk_3c4cc0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Unk_3c4cc0_Self_10_40 {
    Unk_3c4cc0_Self_10_40* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_3c4cc0_Self_10_40_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10_40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10_40, field_10, 0x10);
struct Unk_3c4cc0_Local60 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Local60, field_8, 0x8);
struct Unk_3c4cc0_Self_10_68;
struct Unk_3c4cc0_Self_10 {
    u64 _0[0x8];
    Unk_3c4cc0_Self_10_40* field_40;
    u8 _48[0x20];
    Unk_3c4cc0_Self_10_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10, field_68, 0x68);
struct Unk_3c4cc0_Self {
    u64 _0[0x2];
    Unk_3c4cc0_Self_10* field_10;
    Unk_3c4cc0_Self_18* field_18;
    void* field_20;
    u8 _28[0x4];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self, field_2c, 0x2c);
struct Unk_3c4cc0_Self_10_68 {
    Unk_3c4cc0_Self_10_68* field_0;
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10_68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3c4cc0_Self_10_68, field_10, 0x10);
struct Unk_397bc0_Result_38;
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x30];
    Unk_397bc0_Result_38* field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);
struct Unk_397bc0_Result_38_28;
struct Unk_397bc0_Result_38 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x18];
    Unk_397bc0_Result_38_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_28, 0x28);
struct Unk_397bc0_Result_38_28 {
    u64 _0[0x12];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_28, field_90, 0x90);
void Unk_379760(Unk_379440_T*, u32);
void Unk_38c050(Unk_3be850_Ctx*, Unk_3bff70_Transition*, bool);
void Unk_33ac80(void*, void*, void*, u32);
extern void* Unk_24bbbc0;
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void Unk_35a9a0(Unk_2385828*, u64, u32, f32);
void Unk_362cc0(Unk_Indexed**);
void Unk_3047c0(s32, void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;

// 0x71003c4cc0
void Unk_3c4cc0(void* a0) {
    Unk_3c4cc0_Self* self = static_cast<Unk_3c4cc0_Self*>(a0);
    Unk_3c4cc0_Self_10_40* p0 = self->field_10->field_40;
    Unk_3c4cc0_Self_10_40* p1 = p0;
    while (p1 != nullptr) {
        Unk_3c4cc0_Self_10_40_10* p2 = p1->field_10;
        u32 v0 = self->field_2c;
        void* p3 = p2->field_68;
        if (p3 != nullptr) {
            Unk_379760(static_cast<Unk_379440_T*>(p3), v0);
        } else {
            p2->field_70 = v0;
        }
        u32 v1;
        u32 v2;
        if (self->field_18->vf4()) {
            p1->field_8 = 3;
            v1 = 3;
            v2 = -1;
        } else {
            u32 v3 = p1->field_8;
            v1 = v3;
            v2 = v0;
        }
        if (v1 != 2) {
            if (v1 == 3) {
                Unk_3c4cc0_Local60 l0;
                p2->field_2b8 = v2;
                l0.field_8 = false;
                l0.field_0 = 0x400000000;
                Unk_38c050(reinterpret_cast<Unk_3be850_Ctx*>(p2), reinterpret_cast<Unk_3bff70_Transition*>(&l0), v2 == static_cast<u32>(-1));
            }
        } else {
            p2->vf7(self->field_20);
        }
        Unk_3c4cc0_Self_10_40* p4 = p1->field_0;
        p1 = p4;
    }
    Unk_3c4cc0_Self_10_68* p5 = self->field_10->field_68;
    if (p5 == nullptr) {
        return;
    }
    Unk_3c4cc0_Self_10_68* p6 = p5;
    do {
        Unk_33ac80(Unk_24bbbc0, p6->field_10, self->field_20, p6->field_8);
        Unk_3c4cc0_Self_10_68* p7 = p6->field_0;
        p6 = p7;
    } while (p6 != nullptr);
}

// 0x71003e4690
void Unk_3e4690(u64* a0) {
    Unk_397bc0_Result* r0 = Unk_397bc0(Unk_24bbbd8, *a0);
    if (r0 == nullptr) {
        return;
    }
    if (r0->field_40 >= 6) {
        Unk_397bc0_Result_38* p0 = r0->field_38;
        Unk_397bc0_Result_38_28* p1 = p0->field_28;
        if (p1 != nullptr) {
            void* p2 = p0->field_8;
            if (p2 != nullptr) {
                Unk_35a9a0(static_cast<Unk_2385828*>(p2), *a0, p1->field_90, 0.0f);
            }
            if (r0->field_40 >= 6) {
                Unk_397bc0_Result_38* p3 = r0->field_38;
                void* p4 = &p3->field_28;
                if (p3->field_28 != nullptr) {
                    Unk_362cc0(static_cast<Unk_Indexed**>(p4));
                }
            }
        }
    }
    u32 v0 = r0->field_50 - 1;
    r0->field_50 = v0;
    if (v0 != 0) {
        return;
    }
    u32 v1 = Unk_237e820;
    r0->vf0();
    Unk_3047c0(v1, r0);
}
