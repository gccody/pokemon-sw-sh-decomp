// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2779000_Data {
    u8 _0[0xba8];
    void* field_ba8;
};
PKMN_OFFSET_ASSERT(Unk_2779000_Data, field_ba8, 0xba8);
u32 Unk_76c5e0(void*, u32);
extern Unk_2779000_Data Unk_2779000 __attribute__((visibility("hidden")));

// 0x710076bcf0
u32 Unk_76bcf0() {
    void* p0 = Unk_2779000.field_ba8;
    u32 r0 = Unk_76c5e0(p0, 0x1a);
    void* p1 = Unk_2779000.field_ba8;
    u32 r1 = Unk_76c5e0(p1, 0x1b);
    void* p2 = Unk_2779000.field_ba8;
    u32 r2 = Unk_76c5e0(p2, 0x1c);
    return r0 == r1 ? r0 != r2 : 2;
}
