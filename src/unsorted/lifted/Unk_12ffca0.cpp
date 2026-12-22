// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ffca0_Self_408;
struct Unk_12ffca0_Self_410;
struct Unk_242ee98_0 {
    virtual ~Unk_242ee98_0() {}
};
struct Unk_242ee98 : Unk_242ee98_0 {
    ~Unk_242ee98();
    u8 _8[0x400];
    Unk_12ffca0_Self_408* field_408;
    Unk_12ffca0_Self_410* field_410;
    u64 field_418;
    u64 field_420;
};
PKMN_OFFSET_ASSERT(Unk_242ee98, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_242ee98, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_242ee98, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_242ee98, field_420, 0x420);
struct Unk_12ffca0_Self_408 {
    virtual void vf0();
};
struct Unk_12ffca0_Self_410 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};

// 0x71012ffca0
Unk_242ee98::~Unk_242ee98() {
    Unk_12ffca0_Self_408* p0 = field_408;
    field_408 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    p0->vf0();
    field_410->vf3(p0, field_418, field_420);
}
