// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_e807f0;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_ff8820_Self_20;
struct Unk_ff8820_Self {
    void* field_0;
    void* field_8;
    void* field_10;
    void* field_18;
    Unk_ff8820_Self_20* field_20;
    void* field_28;
    u8 _30[0x8];
    bool field_38;
    u8 _39[0x1];
    bool field_3a;
    u8 _3b[0x5];
    void* field_40;
    void* field_48;
    u8 _50[0x30];
    u8 field_80;
    u8 _81[0x3];
    u32 field_84;
    u8 _88[0x88];
    struct {
        u8 field_110[0x8];
        u64 field_118;
        u8 _120[0x10];
    };
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_3a, 0x3a);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_ff8820_Self, field_130, 0x130);
struct Unk_ff8820_Self_20_5d0_60 {
    virtual void vf0();
    virtual void vf1(bool);
};
struct Unk_ff8820_Self_20_5d0;
struct Unk_ff8820_Self_20 {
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
    virtual void vf17(void*, void*);
    u8 _8[0x5c8];
    Unk_ff8820_Self_20_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_ff8820_Self_20, field_5d0, 0x5d0);
struct Unk_ff8820_Arg7 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ff8820_Arg7, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff8820_Arg7, field_20, 0x20);
struct Unk_ff8820_Self_20_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ff8820_Self_20_5d0, field_60, 0x60);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100ff8820
void Unk_ff8820(void* a0, bool a1, bool a2, bool a3, void* a4, void* a5, void* a6, void* a7) {
    Unk_ff8820_Self* self = static_cast<Unk_ff8820_Self*>(a0);
    Unk_ff8820_Arg7* p7_ = static_cast<Unk_ff8820_Arg7*>(a7);
    u32 v0 = a1;
    Unk_67d450(static_cast<Unk_239a418*>(self->field_18), static_cast<u64*>(a4),
               static_cast<Unk_239a418*>(self->field_0));
    Unk_67d450(static_cast<Unk_239a418*>(self->field_18), static_cast<u64*>(a5),
               static_cast<Unk_239a418*>(self->field_8));
    Unk_67d450(static_cast<Unk_239a418*>(self->field_18), static_cast<u64*>(a6),
               static_cast<Unk_239a418*>(self->field_10));
    self->field_28 = self->field_0;
    self->field_3a = !a2;
    self->field_40 = self->field_8;
    self->field_48 = self->field_10;
    self->field_38 = v0 != 0;
    reinterpret_cast<Unk_ff8820_Self_20_5d0_60*>(&self->field_20->field_5d0->field_60)->vf1(a3);
    self->field_20->vf17(&self->field_28, &self->field_40);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_20), false);
    u64 v1 = self->field_118;
    if (v1 != 0) {
        void* p0 = self->field_130;
        memset(self->field_110, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p0);
    }
    u64 v2 = p7_->field_10;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p7_->field_20, self->field_130);
        *reinterpret_cast<Unk_Block<0x20>*>(self->field_110) =
            *reinterpret_cast<Unk_Block<0x20>*>(p7_);
    }
    self->field_84 = 1;
    self->field_80 = 1;
}
