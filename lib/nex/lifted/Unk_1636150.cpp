// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1636150_Self_20 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1636150_Self_10;
struct Unk_1636150_Self_18;
struct Unk_1636150_Self_30;
struct Unk_1636150_Self_40;
struct Unk_1636150_Self {
    u64 _0[0x2];
    Unk_1636150_Self_10* field_10;
    Unk_1636150_Self_18* field_18;
    Unk_1636150_Self_20* field_20;
    u8 _28[0x8];
    Unk_1636150_Self_30* field_30;
    bool field_38;
    u8 _39[0x7];
    Unk_1636150_Self_40* field_40;
    u8 _48[0x4];
    u16 field_4c;
    u16 field_4e;
    u32* field_50;
    u32* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1636150_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1636150_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1636150_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1636150_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1636150_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1636150_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1636150_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1636150_Self, field_4e, 0x4e);
PKMN_OFFSET_ASSERT(Unk_1636150_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1636150_Self, field_58, 0x58);
struct Unk_1636150_Local48;
struct Unk_1636150_Self_10 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual Unk_1636150_Local48 vf20();
    u32 field_8;
    u8 _c[0x14];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1636150_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1636150_Self_10, field_20, 0x20);
struct Unk_1636150_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32, u16);
};
struct Unk_1636150_Local60;
struct Unk_1636150_Self_18 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual Unk_1636150_Local60 vf20();
    u8 _8[0x18];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1636150_Self_18, field_20, 0x20);
struct Unk_1636150_Self_30 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_1636150_S0 {
    u64 _0[0x28];
    u32 field_140;
    u8 _144[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1636150_S0, field_140, 0x140);
struct Unk_1636150_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1636150_S1, field_10, 0x10);
struct Unk_1636150_Local48 {
    u64 _0[0x3];
};
struct Unk_1636150_Local60 {
    u64 _0[0x3];
};
void Unk_15d7270(void*);
u32* Unk_6a5230(void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern u8 Unk_27f3b38;

// 0x7101636150
void Unk_1636150(void* a0) {
    Unk_1636150_Local48 l0;
    Unk_1636150_Self* self = static_cast<Unk_1636150_Self*>(a0);
    Unk_1636150_Self_30* p0 = self->field_30;
    if (p0 != nullptr) {
        Unk_15d7270(p0);
    }
    Unk_1636150_Self_20* p1 = self->field_20;
    if (p1 != nullptr) {
        p1->vf1();
        self->field_20 = nullptr;
    }
    Unk_1636150_Self_10* p2 = self->field_10;
    if (p2 != nullptr) {
        if (p2->field_20 != 0) {
            p2->vf6();
        }
        if (self->field_4c != 0) {
            u32 v0 = self->field_10->field_8;
            Unk_1636150_Self_40* p3 = self->field_40;
            Unk_1636150_S0* p4;
            if (Unk_27f3838 != 0) {
                u32 v1 = *Unk_6a5230(Unk_27f3830);
                if (v1 != 0) {
                    p4 = &static_cast<Unk_1636150_S0*>(reinterpret_cast<Unk_1636150_S1*>(&Unk_27f3b38)[v0].field_10)[v1];
                } else {
                    p4 = reinterpret_cast<Unk_1636150_S0*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v0) + 0x18);
                }
            } else {
                p4 = reinterpret_cast<Unk_1636150_S0*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v0) + 0x18);
            }
            p3->vf8(p4->field_140, self->field_4c);
        }
        {
            new (&l0) Unk_1636150_Local48(self->field_10->vf20());
        }
        Unk_1636150_Self_10* p5 = self->field_10;
        if (p5 != nullptr) {
            p5->vf1();
        }
        self->field_10 = nullptr;
    }
    Unk_1636150_Self_18* p6 = self->field_18;
    if (p6 != nullptr) {
        if (p6->field_20 != 0) {
            p6->vf6();
        }
        u16 v2 = self->field_4e;
        if (v2 != 0) {
            u32* p7 = self->field_50;
            if (p7 != self->field_58) {
                self->field_40->vf8(*p7, v2);
                u32* p8 = p7 + 1;
                for (;;) {
                    if (p8 == self->field_58) {
                        break;
                    }
                    u32* p9 = p8 + 1;
                    self->field_40->vf8(*p8, self->field_4e);
                    p8 = p9;
                }
            }
        }
        {
            Unk_1636150_Local60 l1 = self->field_18->vf20();
        }
        Unk_1636150_Self_18* p10 = self->field_18;
        if (p10 != nullptr) {
            p10->vf1();
        }
        self->field_18 = nullptr;
    }
    Unk_1636150_Self_30* p11 = self->field_30;
    if (p11 != nullptr) {
        p11->vf1();
    }
    self->field_30 = nullptr;
    self->field_38 = false;
}
