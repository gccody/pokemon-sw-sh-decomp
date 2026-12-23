// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_e807f0;
struct Unk_f31060_Self_68;
struct Unk_f31060_Self_88;
struct Unk_f31060_Self {
    u8 _0[0x68];
    Unk_f31060_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_f31060_Self_88* field_88;
    u64 field_90;
    u8 _98[0x10];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f31060_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f31060_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f31060_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f31060_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f31060_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f31060_Self, field_a8, 0xa8);
struct Unk_f31060_Result;
struct Unk_f31060_Self_68_60_10;
struct Unk_f31060_Self_68_60 {
    virtual Unk_f31060_Result* vf0();
    u8 _8[0x8];
    Unk_f31060_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f31060_Self_68_60, field_10, 0x10);
struct Unk_f31060_Self_68_60_10 {
    u8 _0[0x18];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_f31060_Self_68_60_10, field_18, 0x18);
struct Unk_f31060_Self_88 {
    u8 _0[0x5e0];
    void* field_5e0;
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_f31060_Self_88, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f31060_Self_88, field_5e8, 0x5e8);
struct Unk_f31060_Self_68 {
    u8 _0[0x60];
    Unk_f31060_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f31060_Self_68, field_60, 0x60);
struct Unk_f31060_Result {
    Unk_f31060_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f31060_Result, field_0, 0x0);
struct Unk_23fbb10 {
    static Unk_f31060_Result* Unk_GetType();
};
struct Unk_f34f40_S3;
struct Unk_f34f40_S1;
struct Unk_13a10f0;
struct Unk_f34f40_S0;
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_f34f40_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f34f40_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f34f40_S1, field_48, 0x48);
struct Unk_f34f40_S3 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f34f40_S3, field_48, 0x48);
bool Unk_eb8e80(u64);
void Unk_f33430(void*, u32, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_14e1a00(void*, bool);
extern void* Unk_24ba708;

// 0x7100f31060
void Unk_f31060(void* a0) {
    Unk_f31060_Self* self = static_cast<Unk_f31060_Self*>(a0);
    if (!Unk_eb8e80(self->field_a8)) {
        return;
    }
    self->field_7c = 1;
    Unk_f33430(self, 1, 1);
    self->field_80 = 0;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, 1);
    Unk_e80580(self->field_90, 1, 1);
    Unk_f31060_Self_88* p0 = self->field_88;
    void* p1 = Unk_24ba708;
    Unk_14e1a00(p0->field_5e0, *reinterpret_cast<u32*>(static_cast<u8*>(p1) + 0x11aec) != 0);
    Unk_14e1a00(p0->field_5e8, *reinterpret_cast<u32*>(static_cast<u8*>(p1) + 0x11aec) != 0);
    Unk_f31060_Self_68_60* p2 = self->field_68->field_60;
    Unk_f31060_Result* r0 = p2->vf0();
    Unk_f31060_Result* r1 = Unk_23fbb10::Unk_GetType();
    Unk_f31060_Result* p3 = r0;
    for (;;) {
        if (p3 == r1) {
            break;
        }
        Unk_f31060_Result* p4 = p3->field_0;
        p3 = p4;
    }
    p2->field_10->field_18 = static_cast<u64>(-1);
}
