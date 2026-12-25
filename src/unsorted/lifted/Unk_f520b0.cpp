// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_f520b0_Self {
    u8 _0[0x78];
    void* field_78;
    void* field_80;
    void* field_88;
    void* field_90;
    void* field_98;
    void* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f520b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f520b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f520b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f520b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f520b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f520b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f520b0_Self, field_a8, 0xa8);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_f43540(void*, u32);
void* Unk_e80580(u64, bool, bool);
void Unk_f4e9e0(void*, u32);

// 0x7100f520b0
void* Unk_f520b0(void* a0) {
    Unk_f520b0_Self* self = static_cast<Unk_f520b0_Self*>(a0);
    void* p0 = self->field_78;
    if (p0 != nullptr) {
        Unk_e806b0(static_cast<Unk_23f4660*>(p0), false, true);
        Unk_f43540(self->field_78, 0);
    }
    void* p1 = self->field_80;
    if (p1 != nullptr) {
        Unk_e806b0(static_cast<Unk_23f4660*>(p1), false, true);
        Unk_e80580(reinterpret_cast<u64>(self->field_80), 0, 1);
    }
    void* p2 = self->field_88;
    if (p2 != nullptr) {
        Unk_e806b0(static_cast<Unk_23f4660*>(p2), false, true);
        Unk_e80580(reinterpret_cast<u64>(self->field_88), 0, 1);
    }
    void* p3 = self->field_90;
    if (p3 != nullptr) {
        Unk_e806b0(static_cast<Unk_23f4660*>(p3), false, true);
        Unk_f4e9e0(self->field_90, 0);
    }
    void* p4 = self->field_98;
    if (p4 != nullptr) {
        Unk_e806b0(static_cast<Unk_23f4660*>(p4), false, true);
        Unk_e80580(reinterpret_cast<u64>(self->field_98), 0, 1);
    }
    void* p5 = self->field_a0;
    if (p5 != nullptr) {
        Unk_e806b0(static_cast<Unk_23f4660*>(p5), false, true);
        Unk_e80580(reinterpret_cast<u64>(self->field_a0), 0, 1);
    }
    void* p6 = self->field_a8;
    if (p6 != nullptr) {
        Unk_e806b0(static_cast<Unk_23f4660*>(p6), false, true);
        return Unk_e80580(reinterpret_cast<u64>(self->field_a8), 0, 1);
    }
    return p6;
}
