// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_369910;
struct Unk_369930;
struct Unk_24bbb80_Data {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bbb80_Data, field_10, 0x10);
struct Unk_32e270_Arg1;
struct Unk_32e270_Local68 {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0x8];
    u64 field_18;
    u32 field_20;
    u32 field_24;
    void* field_28;
    void* field_30;
    Unk_32e270_Arg1* field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_32e270_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32e270_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_32e270_Local68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_32e270_Local68, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_32e270_Local68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_32e270_Local68, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_32e270_Local68, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_32e270_Local68, field_40, 0x40);
struct Unk_32e270_Arg1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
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
    virtual u32 vf14(u32);
};
struct Unk_32e270_Arg1 {
    u8 _0[0x14];
    u8 field_14[0x8];
    u8 field_1c[0x14];
    u64 field_30;
    u8 _38[0x10];
    Unk_32e270_Arg1_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_32e270_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_32e270_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_32e270_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_32e270_Arg1, field_48, 0x48);
struct Unk_32e270_Self {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_32e270_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_32e270_Self, field_4, 0x4);
struct Unk_399420_Arg;
void Unk_399420(void*, Unk_399420_Arg*);
extern Unk_24bbb80_Data Unk_24bbb80;
extern u64 Unk_24bbbd8;
u32 Unk_369910_get(const Unk_369910*);
u64 Unk_369930_get(const Unk_369930*);
void Unk_38f490(void*, u32, void*);
void Unk_357c00(void*, u32, u64);
extern void* Unk_24bbc08;
extern void* Unk_24bbc20;

// 0x710032c0c0
void Unk_32c0c0() {
    if (Unk_24bbb80.field_10 == 0) {
        return;
    }
    Unk_399420(reinterpret_cast<void*>(Unk_24bbbd8), reinterpret_cast<Unk_399420_Arg*>(&Unk_24bbb80));
    Unk_24bbb80.field_10 = 0;
}

// 0x710032e270
void Unk_32e270(void* a0, void* a1) {
    Unk_32e270_Self* self = static_cast<Unk_32e270_Self*>(a0);
    Unk_32e270_Arg1* p1_ = static_cast<Unk_32e270_Arg1*>(a1);
    Unk_32e270_Local68 l0;
    l0.field_18 = p1_->field_30;
    l0.field_28 = p1_->field_14;
    l0.field_30 = p1_->field_1c;
    l0.field_20 = self->field_4;
    l0.field_24 = Unk_369910_get(reinterpret_cast<const Unk_369910*>(p1_));
    l0.field_38 = p1_;
    u64 r0 = Unk_369930_get(reinterpret_cast<const Unk_369930*>(p1_));
    l0.field_40 = r0 == 0 ? 0 : r0 + 0xc0;
    l0.field_8 = p1_->field_48->vf2();
    u32 v0 = self->field_0;
    if (v0 != 0) {
        Unk_38f490(Unk_24bbc08, v0, &l0);
        return;
    }
    void* p0 = Unk_24bbc20;
    Unk_357c00(p0, p1_->field_48->vf14(v0), reinterpret_cast<u64>(&l0));
}
