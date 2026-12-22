// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_93e960_Self_98;
struct Unk_23c0770_0 {
    virtual ~Unk_23c0770_0() {}
};
struct Unk_23c0770 : Unk_23c0770_0 {
    ~Unk_23c0770();
    u8 _8[0x90];
    Unk_93e960_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_23c0770, field_98, 0x98);
struct Unk_93e960_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_93e960_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93e960_Self_98, field_48, 0x48);
struct Unk_23c00e0 {
    virtual ~Unk_23c00e0();
    virtual void vf2();
    Unk_23c00e0() {}
};

// 0x710093e960
Unk_23c0770::~Unk_23c0770() {
    new (reinterpret_cast<u8*>(this) + 0x58) Unk_23c00e0;
    Unk_93e960_Self_98* p0 = field_98;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_93e960_Self_98_48*>(&p0->field_48)->vf3();
        field_98 = nullptr;
    }
}
