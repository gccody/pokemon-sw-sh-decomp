// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_92c6c0_Result;
struct Unk_92c6c0_Self_0_68_60 {
    virtual Unk_92c6c0_Result* vf0();
    u8 _8[0x318];
    void* field_320;
    u8 _328[0x340];
    u64 field_668;
};
PKMN_OFFSET_ASSERT(Unk_92c6c0_Self_0_68_60, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_92c6c0_Self_0_68_60, field_668, 0x668);
struct Unk_92c6c0_Local40 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_92c6c0_Local40, field_8, 0x8);
struct Unk_92c6c0_Self_0_68 {
    u64 _0[0xc];
    Unk_92c6c0_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_92c6c0_Self_0_68, field_60, 0x60);
struct Unk_92c6c0_Self_0_80;
struct Unk_92c6c0_Self_0 {
    u64 _0[0xd];
    Unk_92c6c0_Self_0_68* field_68;
    u8 _70[0x10];
    Unk_92c6c0_Self_0_80* field_80;
    u8 _88[0x8];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_92c6c0_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_92c6c0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_92c6c0_Self_0, field_90, 0x90);
struct Unk_92c6c0_Self_0_80 {
    u8 _0[0x61d];
    u8 field_61d;
    u8 _61e[0x5a];
    u32 field_678;
};
PKMN_OFFSET_ASSERT(Unk_92c6c0_Self_0_80, field_61d, 0x61d);
PKMN_OFFSET_ASSERT(Unk_92c6c0_Self_0_80, field_678, 0x678);
struct Unk_92c6c0_Result {
    Unk_92c6c0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_92c6c0_Result, field_0, 0x0);
struct Unk_23bdd98 {
    static Unk_92c6c0_Result* Unk_GetType();
};
struct Unk_23bf658 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23bf658() {}
};
bool Unk_92b890(void*);
void Unk_ec2920(void*, void*, u8, u32, void*, u64);

// 0x710092c6c0
bool Unk_92c6c0(void* a0) {
    Unk_92c6c0_Self_0** self = static_cast<Unk_92c6c0_Self_0**>(a0);
    Unk_92c6c0_Self_0* p0 = *self;
    bool r0 = Unk_92b890(p0);
    Unk_92c6c0_Self_0_68_60* p1 = p0->field_68->field_60;
    Unk_92c6c0_Result* r1 = p1->vf0();
    Unk_92c6c0_Result* r2 = Unk_23bdd98::Unk_GetType();
    Unk_92c6c0_Result* p2 = r1;
    for (;;) {
        if (p2 == r2) {
            break;
        }
        Unk_92c6c0_Result* p3 = p2->field_0;
        p2 = p3;
    }
    u64 v0 = p1->field_668;
    Unk_92c6c0_Self_0_80* p4 = p0->field_80;
    u32 v1 = p4->field_678;
    Unk_92c6c0_Local40 l0;
    new (&l0) Unk_23bf658;
    l0.field_8 = v0;
    Unk_ec2920(p0->field_90, &l0, static_cast<u8>(v1), p4->field_61d, p1->field_320, v0);
    return r0;
}
