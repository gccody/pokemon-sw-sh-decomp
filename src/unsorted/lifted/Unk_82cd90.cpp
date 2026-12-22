// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82d680_Data;
struct Unk_82cd90_Self {
    u8 _0[0xb48];
    u8 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_82cd90_Self, field_b48, 0xb48);
void Unk_82d680(Unk_82d680_Data*, const Unk_82d680_Data*);

// 0x710082cd90
void Unk_82cd90(void* a0, void* a1) {
    Unk_82cd90_Self* self = static_cast<Unk_82cd90_Self*>(a0);
    u8 v0 = self->field_b48;
    if (static_cast<u64>(v0) > 0x1d) {
        return;
    }
    Unk_82d680(reinterpret_cast<Unk_82d680_Data*>(reinterpret_cast<u64>(self) +
                                                  static_cast<u64>(v0) * 0x60 + 8),
               static_cast<const Unk_82d680_Data*>(a1));
    ++self->field_b48;
}
