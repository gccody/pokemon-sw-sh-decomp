// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type;
struct Unk_1437100_Self_68_60_10;
struct Unk_1437100_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1437100_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1437100_Self_68_60, field_10, 0x10);
struct Unk_1437100_Self_68_60_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9(u64);
};
struct Unk_1437100_Self_68;
struct Unk_1437100_Self {
    u64 _0[0xd];
    Unk_1437100_Self_68* field_68;
    u8 _70[0x20];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1437100_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1437100_Self, field_90, 0x90);
struct Unk_1437100_Self_68 {
    u64 _0[0xc];
    Unk_1437100_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1437100_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_243ab18 {
    static Unk_239a418_Type* Unk_GetType();
};
u64 Unk_1434670(void*);

// 0x7101437100
bool Unk_1437100(void* a0) {
    Unk_1437100_Self* self = static_cast<Unk_1437100_Self*>(a0);
    Unk_1437100_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_243ab18::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    void* p3 = reinterpret_cast<u8*>(p0) - 0x50;
    u32 r2 = p0->field_10->vf9(Unk_1434670(p3));
    Unk_1437100_Self_68_60_10* p4 = p0->field_10;
    self->field_90 = r2;
    return r2 != 0;
}
