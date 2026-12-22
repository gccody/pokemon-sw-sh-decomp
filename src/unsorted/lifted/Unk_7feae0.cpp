// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23ac8f8_0 {
    virtual ~Unk_23ac8f8_0() {}
};
struct Unk_23ac8f8 : Unk_23ac8f8_0 {
    ~Unk_23ac8f8();
    u64 field_8;
    u8 _10[0x10];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23ac8f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ac8f8, field_20, 0x20);

// 0x71007feae0
Unk_23ac8f8::~Unk_23ac8f8() {
    field_20 = 0;
    field_8 = 0;
}
