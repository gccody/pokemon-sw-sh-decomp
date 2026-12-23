// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1781b10_Self_0 {
    u8 _0[0x39];
    bool field_39;
};
PKMN_OFFSET_ASSERT(Unk_1781b10_Self_0, field_39, 0x39);
Unk_1781b10_Self_0* Unk_1781b60(void*, void*, u64);

// 0x7101781b10
void Unk_1781b10(void* a0, u32 a1, u16 a2, u16 a3) {
    Unk_1781b10_Self_0** self = static_cast<Unk_1781b10_Self_0**>(a0);
    Unk_1781b10_Self_0* r0 = Unk_1781b60(self, *self, (static_cast<u64>(a1) & 0xffffffffffff | static_cast<u64>(a2) << 0x30) & 0xffff0000ffffffff | static_cast<u64>(static_cast<u16>(static_cast<u64>(a3))) << 0x20);
    *self = r0;
    if (r0 == nullptr) {
        return;
    }
    r0->field_39 = false;
}
