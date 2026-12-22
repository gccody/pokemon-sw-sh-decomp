// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_7b04a0_Self_68;
struct Unk_7b04a0_Self {
    u8 _0[0x68];
    Unk_7b04a0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self, field_88, 0x88);
struct Unk_7b04a0_Result;
struct Unk_7b04a0_Self_68_60_48;
struct Unk_7b04a0_Self_68_60 {
    virtual Unk_7b04a0_Result* vf0();
    u8 _8[0x40];
    Unk_7b04a0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68_60, field_48, 0x48);
struct Unk_7b04a0_Self_68_60_48 {
    u8 _0[0x24];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68_60_48, field_24, 0x24);
struct Unk_7b04a0_Self_68 {
    u8 _0[0x60];
    Unk_7b04a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Self_68, field_60, 0x60);
struct Unk_7b04a0_Result {
    Unk_7b04a0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7b04a0_Result, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_7b04a0_Result* Unk_GetType();
};
struct Unk_7bdf30_Self_248;
struct Unk_23f5318 {
    ~Unk_23f5318();
    u8 _0[0x248];
    Unk_7bdf30_Self_248* field_248;
};
PKMN_OFFSET_ASSERT(Unk_23f5318, field_248, 0x248);
struct Unk_7bdf30_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7bdf30_Self_248 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bdf30_Self_248, field_48, 0x48);
struct Unk_23aa1b8_0 {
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
    u8 _8[0x40];
};
struct Unk_23aa1b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23aa1b8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23aa1b8 : Unk_23aa1b8_0, Unk_23aa1b8_48, Unk_23aa1b8_50 {
    void vf0();
    Unk_23aa1b8() {}
};
void Unk_7a1e20(void*);
void Unk_7b05e0(void*);
void Unk_7b0780(void*);
u32 Unk_7a21c0(void*);

// 0x71007b04a0
bool Unk_7b04a0(void* a0) {
    Unk_7b04a0_Self* self = static_cast<Unk_7b04a0_Self*>(a0);
    Unk_7a1e20(self->field_88);
    u32 v0 = self->field_7c;
    switch (v0) {
        case 0:
            self->field_7c = 2;
            return false;
        default:
            return false;
        case 1:
            Unk_7b05e0(self);
            return false;
        case 2:
            Unk_7b0780(self);
            return false;
        case 3: {
            self->field_7c = 4;
            u32 r0 = Unk_7a21c0(self->field_88);
            Unk_7b04a0_Self_68_60* p0 = self->field_68->field_60;
            Unk_7b04a0_Result* r1 = p0->vf0();
            Unk_7b04a0_Result* r2 = Unk_23a8358::Unk_GetType();
            Unk_7b04a0_Result* p1 = r1;
            for (;;) {
                if (p1 == r2) {
                    break;
                }
                Unk_7b04a0_Result* p2 = p1->field_0;
                p1 = p2;
            }
            p0->field_48->field_24 = r0;
            self->field_80 = 0xe;
            return false;
        }
        case 4:
            self->field_7c = 5;
            return false;
        case 5:
            return true;
    }
}

// 0x71007bdf30
void Unk_7bdf30(void* a0) {
    new (a0) Unk_23aa1b8;
    Unk_7bdf30_Self_248* p0 = static_cast<Unk_23f5318*>(a0)->field_248;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7bdf30_Self_248_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f5318*>(a0)->field_248 = nullptr;
    }
    static_cast<Unk_23f5318*>(a0)->~Unk_23f5318();
}
