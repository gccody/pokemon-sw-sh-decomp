// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12bd7e0;
struct Unk_12bda50;
struct Unk_12c4830_Self_68;
struct Unk_12c4830_Self_90;
struct Unk_12c4830_Self {
    u8 _0[0x68];
    Unk_12c4830_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_12c4830_Self_90* field_90;
    u8 _98[0x4];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_12c4830_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c4830_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12c4830_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c4830_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12c4830_Self, field_9c, 0x9c);
struct Unk_12c4830_Self_90_618;
struct Unk_12c4830_Self_90_740;
struct Unk_12c4830_Self_90 {
    u8 _0[0x618];
    Unk_12c4830_Self_90_618* field_618;
    u8 _620[0x110];
    u32 field_730;
    u8 _734[0xc];
    Unk_12c4830_Self_90_740* field_740;
};
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_90, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_90, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_90, field_740, 0x740);
struct Unk_12c4830_Self_90_618 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_90_618, field_58, 0x58);
struct Unk_12c4830_Result;
struct Unk_12c4830_Self_68_60_10;
struct Unk_12c4830_Self_68_60 {
    virtual Unk_12c4830_Result* vf0();
    u8 _8[0x8];
    Unk_12c4830_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_68_60, field_10, 0x10);
struct Unk_12c4830_Local50;
struct Unk_5cfad0_Literal {
    Unk_12c4830_Local50 Unk_5cfad0() const;
};
struct Unk_12c4830_Local50_18;
struct Unk_12c4830_Self_90_740 {
    u8 _0[0x120];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    Unk_12c4830_Local50_18* field_138;
};
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_90_740, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_90_740, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_90_740, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_90_740, field_138, 0x138);
struct Unk_12c4830_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12c4830_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_12c4830_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12c4830_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12c4830_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12c4830_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12c4830_Local50, field_18, 0x18);
struct Unk_12c4830_Self_68 {
    u8 _0[0x60];
    Unk_12c4830_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_68, field_60, 0x60);
struct Unk_12c4830_Self_68_60_10 {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c4830_Self_68_60_10, field_10, 0x10);
struct Unk_12c4830_Result {
    Unk_12c4830_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12c4830_Result, field_0, 0x0);
struct Unk_12c4830_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c4830_Local50_18, field_48, 0x48);
struct Unk_242c9a0 {
    static Unk_12c4830_Result* Unk_GetType();
};
void Unk_12bd7e0_call(const Unk_12bd7e0*);
void Unk_12bd970(void*, u32);
void Unk_12bda50_call(const Unk_12bda50*, bool);
void Unk_12bd120(void*);
void Unk_eb8a30(void*, u32);
void Unk_12beb20(void*, u32);
extern Unk_5cfad0_Literal Unk_242cd00 __attribute__((visibility("hidden")));

// 0x71012c4830
void* Unk_12c4830(void* a0) {
    Unk_12c4830_Self* self = static_cast<Unk_12c4830_Self*>(a0);
    Unk_12c4830_Self_90* p0 = self->field_90;
    if ((p0->field_730 | 4) != 4) {
        Unk_12bd7e0_call(reinterpret_cast<const Unk_12bd7e0*>(p0));
        Unk_12bd970(self->field_90, 1);
        self->field_7c = 1;
        self->field_90->field_730 = 0;
        Unk_12bda50_call(reinterpret_cast<const Unk_12bda50*>(self->field_90), false);
        Unk_12bd120(self->field_90);
        Unk_12c4830_Self_90_618* p1 = self->field_90->field_618;
        p1->field_58 |= 1;
        Unk_eb8a30(self->field_88, 1);
        Unk_12c4830_Self_68_60* p2 = self->field_68->field_60;
        Unk_12c4830_Result* r0 = p2->vf0();
        Unk_12c4830_Result* r1 = Unk_242c9a0::Unk_GetType();
        Unk_12c4830_Result* p3 = r0;
        for (;;) {
            if (p3 == r1) {
                break;
            }
            Unk_12c4830_Result* p4 = p3->field_0;
            p3 = p4;
        }
        u32 v0 = p2->field_10->field_10;
        if (self->field_9c != v0) {
            Unk_12beb20(reinterpret_cast<u8*>(p2) - 0x50, v0);
        }
        Unk_12c4830_Self_90_740* p5 = self->field_90->field_740;
        Unk_12c4830_Local50 l0 = (&Unk_242cd00)->Unk_5cfad0();
        p5->field_120 = l0.field_0;
        p5->field_128 = l0.field_8;
        u64 v1 = l0.field_10;
        Unk_12c4830_Local50_18* p6 = l0.field_18;
        p5->field_130 = v1;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_12c4830_Local50_18_48*>(&p6->field_48)->vf2();
        }
        Unk_12c4830_Local50_18* p7 = p5->field_138;
        p5->field_138 = p6;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_12c4830_Local50_18_48*>(&p7->field_48)->vf3();
        }
        Unk_12c4830_Local50_18* p8 = l0.field_18;
        if (p8 != nullptr) {
            u64 r2 = reinterpret_cast<Unk_12c4830_Local50_18_48*>(&p8->field_48)->vf3();
            l0.field_18 = nullptr;
            return reinterpret_cast<void*>(r2);
        }
        return p8;
    }
    return p0;
}
