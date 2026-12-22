// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_e840a0_Result {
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
};
struct Unk_23c81e8 {
    bool Unk_aa6570();
    u8 _0[0x100];
    u8 field_100[0x1b0];
    u64 field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_4c0, 0x4c0);
bool Unk_14ab2b0(u64, u64);
Unk_e840a0_Result* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_14e1a00(void*, bool);
void Unk_a9d7a0(void*);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
void Unk_1500c40(u64);

// 0x7100aa6570
bool Unk_23c81e8::Unk_aa6570() {
    u64 l0;
    l0 = 0xb8ab7826169fdbd4;
    u64 v0 = field_2b0;
    if (v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    Unk_e840a0_Result* r0 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(field_100), "marking_panel");
    u64 l1;
    l1 = 0;
    Unk_14e6550(reinterpret_cast<u64>(r0), &l1, 1, 0);
    Unk_14e1a00(r0, 1);
    r0->vf10();
    Unk_a9d7a0(this);
    l0 = 0xcdb58c6bed828b7f;
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(field_100), *&l0), 1);
    u64 v1 = field_4c0;
    if (v1 != 0) {
        Unk_1500c40(v1);
    }
    return true;
}
