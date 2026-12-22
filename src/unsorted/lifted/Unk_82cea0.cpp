// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82d680_Data;
struct Unk_82cea0_Self {
    u64 _0[0x1];
    u8 field_8[0xb40];
    u8 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_82cea0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82cea0_Self, field_b48, 0xb48);
void Unk_82d6c0(Unk_82d680_Data*, Unk_82d680_Data*);

// 0x710082cea0
void Unk_82cea0(void* a0, u8 a1, u8 a2) {
    Unk_82cea0_Self* self = static_cast<Unk_82cea0_Self*>(a0);
    u8 v0 = self->field_b48;
    if (v0 <= a1) {
        return;
    }
    if (v0 <= a2) {
        return;
    }
    Unk_82d6c0(reinterpret_cast<Unk_82d680_Data*>(
                   static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(a1) * 0x60)) +
                   reinterpret_cast<u64>(self->field_8)),
               reinterpret_cast<Unk_82d680_Data*>(
                   static_cast<u8*>(reinterpret_cast<void*>(static_cast<u64>(a2) * 0x60)) +
                   reinterpret_cast<u64>(self->field_8)));
}
