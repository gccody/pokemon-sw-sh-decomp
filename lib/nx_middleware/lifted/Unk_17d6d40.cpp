// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17d6d40_Self_10;
struct Unk_24946e0_0 {
    virtual ~Unk_24946e0_0() {}
};
struct Unk_24946e0 : Unk_24946e0_0 {
    ~Unk_24946e0();
    u8 _8[0x8];
    Unk_17d6d40_Self_10* field_10;
    u8 _18[0x18];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_24946e0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24946e0, field_30, 0x30);
struct Unk_17d6d40_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};

// 0x71017d6d40
Unk_24946e0::~Unk_24946e0() {
    field_10->vf3(field_30);
    field_30 = 0;
}
