// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_174fd20_arg0;
struct Unk_174fd20_Local28 {
    u32 field_0;
    u8 _4[0x10];
};
PKMN_OFFSET_ASSERT(Unk_174fd20_Local28, field_0, 0x0);
Unk_174fd20_Local28 Unk_174de70(void*, void*, u64);
extern void* Unk_27fc2d8;

// 0x710174fd20
u32 Unk_174fd20(const Unk_174fd20_arg0* a0) {
    void* p0 = Unk_27fc2d8;
    if (p0 == nullptr) {
        return 0xfd;
    }
    u8 l1;
    Unk_174fd20_Local28 l0 = Unk_174de70(p0, &l1, reinterpret_cast<u64>(a0));
    return l0.field_0 == 0 ? l1 : static_cast<u32>(-3);
}
