// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15bbc10;
struct Unk_105e1e0_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_105e1e0_Local18, field_0, 0x0);
u32 Unk_15bbd30(const Unk_15bbc10*);
void Unk_104c140(u64, const u32&);
extern u64 Unk_24ba150;

// 0x710105e1e0
void Unk_105e1e0(void*, void* a1) {
    u64 v0 = Unk_24ba150;
    Unk_105e1e0_Local18 l0;
    l0.field_0 = Unk_15bbd30(static_cast<const Unk_15bbc10*>(a1));
    Unk_104c140(v0, *reinterpret_cast<u32*>(&l0));
}
