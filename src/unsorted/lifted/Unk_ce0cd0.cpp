// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13a10f0;
struct Unk_ce0cd0_Self_50;
struct Unk_23e37d0_0 {
    virtual ~Unk_23e37d0_0() {}
};
struct Unk_23e37d0 : Unk_23e37d0_0 {
    ~Unk_23e37d0();
    static void operator delete(void*) {}
    u8 _8[0x40];
    Unk_13a10f0* field_48;
    Unk_ce0cd0_Self_50* field_50;
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23e37d0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e37d0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23e37d0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e37d0, field_60, 0x60);
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_ce0cd0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// 0x7100ce0cd0
Unk_23e37d0::~Unk_23e37d0() {
    Unk_13a10f0* p0 = field_48;
    field_48 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    p0->~Unk_13a10f0();
    field_50->vf3(p0, field_58, field_60);
}
