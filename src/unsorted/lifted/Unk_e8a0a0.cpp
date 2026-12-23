// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e8a0a0_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x108];
    void* field_168;
    u8 _170[0x108];
    void* field_278;
    u8 _280[0x108];
    void* field_388;
    u8 _390[0x108];
    void* field_498;
};
PKMN_OFFSET_ASSERT(Unk_e8a0a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e8a0a0_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e8a0a0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_e8a0a0_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_e8a0a0_Self, field_498, 0x498);
struct Unk_239a418;
void* Unk_5e26a0(Unk_239a418*);

// 0x7100e8a0a0
void* Unk_e8a0a0(void* a0) {
    Unk_e8a0a0_Self* self = static_cast<Unk_e8a0a0_Self*>(a0);
    void* p0 = self->field_58;
    if (p0 != nullptr) {
        Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p0));
    }
    void* p1 = self->field_168;
    if (p1 != nullptr) {
        Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p1));
    }
    void* p2 = self->field_278;
    if (p2 != nullptr) {
        Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p2));
    }
    void* p3 = self->field_388;
    if (p3 != nullptr) {
        Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p3));
    }
    void* p4 = self->field_498;
    if (p4 != nullptr) {
        return Unk_5e26a0(reinterpret_cast<Unk_239a418*>(p4));
    }
    return p4;
}
