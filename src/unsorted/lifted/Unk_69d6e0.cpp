// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_5e5840_Key;
struct Unk_239a360 {
    Unk_239a360(const Unk_5e5840_Key&, Unk_239a418_Allocator*);
    u64 _0[0x32];
    u8 field_190[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
struct Unk_23a22c0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23a22c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23a22c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23a22c0 : Unk_23a22c0_0, Unk_23a22c0_48, Unk_23a22c0_50 {
    void vf0();
    Unk_23a22c0() {}
};

// 0x710069d6e0
void Unk_69d6e0(void* a0, u64 a1, u64 a2) {
    new (a0) Unk_239a360(*reinterpret_cast<Unk_5e5840_Key*>(a1),
                         reinterpret_cast<Unk_239a418_Allocator*>(a2));
    memset(static_cast<Unk_239a360*>(a0)->field_190, 0, 0x20);
    new (a0) Unk_23a22c0;
}
