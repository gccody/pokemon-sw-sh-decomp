// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8ddc20_Self_10;
struct Unk_23bc530_0 {
    virtual ~Unk_23bc530_0() {}
};
struct Unk_23bc530 : Unk_23bc530_0 {
    ~Unk_23bc530();
    u8 _8[0x8];
    Unk_8ddc20_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_23bc530, field_10, 0x10);
struct Unk_8ddc20_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8ddc20_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ddc20_Self_10, field_48, 0x48);

// 0x71008ddc20
Unk_23bc530::~Unk_23bc530() {
    Unk_8ddc20_Self_10* p0 = field_10;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8ddc20_Self_10_48*>(&p0->field_48)->vf3();
        field_10 = nullptr;
    }
}
