// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a360_Self;
struct Unk_2399fa8;
struct Unk_23a22c0;
struct Unk_239a360_0 {
    virtual ~Unk_239a360_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7() = 0;
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual ~Unk_239a360_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_239a360_50 {
    virtual void vf6();
    virtual ~Unk_239a360_50() {}
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    u8 _58[0xf0];
    u64 _148;
    u64 _150;
    u64 _158;
    u64 _160;
    u64 _168;
    u8 _170[0x20];
};
struct Unk_5de0d0_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void Unk_5e2750(Unk_239a360_Self*);
void Unk_5e2830(Unk_239a360_Self*);
struct Unk_2399fa8 : Unk_239a360 {
    ~Unk_2399fa8() {
        u64 v0 = field_190;
        field_190 = 0;
        if (v0 != 0) {
            field_198->vf3(v0, field_1a0, field_1a8);
        }
    }
    virtual u64 vf7();
    virtual u64 vf8();
    static void operator delete(void*) {}
    u64 field_190;
    Unk_5de0d0_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a8, 0x1a8);
struct Unk_23a22c0 : Unk_2399fa8 {
    virtual u64 vf7();
    static void operator delete(void*) {}
};

// 0x710069d730
u64 Unk_23a22c0::vf7() {
    Unk_5e2750(reinterpret_cast<Unk_239a360_Self*>(this));
    u64 r0 = vf8();
    Unk_5e2830(reinterpret_cast<Unk_239a360_Self*>(this));
    return r0 & 0xffffffff;
}
