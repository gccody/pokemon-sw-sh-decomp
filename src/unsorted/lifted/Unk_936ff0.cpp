// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
struct Unk_936ff0_Self {
    u64 _0[0x4];
    void* field_20;
    u64 field_28;
    u8 _30[0x188];
    u64 field_1b8;
    u8 _1c0[0x18];
    bool field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_936ff0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_936ff0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_936ff0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_936ff0_Self, field_1d8, 0x1d8);
struct Unk_936ff0_Local28 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_936ff0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_936ff0_Local28, field_4, 0x4);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_14e1a00(void*, bool);
void Unk_14e1a30(u64, bool);
void Unk_14e6d90(u64 handle, const Unk_14e62c0_Cell& cell, bool value);

// 0x7100936ff0
void Unk_936ff0(void* a0) {
    Unk_936ff0_Self* self = static_cast<Unk_936ff0_Self*>(a0);
    u64 v0 = self->field_1b8;
    Unk_936ff0_Local28 l0;
    u32 v1;
    if (v0 != 0) {
        self->field_1d8 = false;
        void* p0 = self->field_20;
        *reinterpret_cast<u64*>(&l0) = 0;
        Unk_14e6550(reinterpret_cast<u64>(p0), &l0, true, false);
        Unk_14e1a00(self->field_20, true);
        Unk_14e1a30(self->field_28, true);
        v1 = 0;
    } else {
        Unk_14e1a00(self->field_20, false);
        Unk_14e1a30(self->field_28, false);
        v1 = 0;
    }
    do {
        l0.field_0 = 0;
        l0.field_4 = v1;
        Unk_14e6d90(reinterpret_cast<u64>(*&self->field_20),
                    *reinterpret_cast<Unk_14e62c0_Cell*>(&l0), v0 > static_cast<u64>(v1));
        u32 v2 = v1 + 1;
        v1 = v2;
    } while (static_cast<u64>(v1) != 0x80);
}
