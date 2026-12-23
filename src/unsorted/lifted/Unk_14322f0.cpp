// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_14322f0_Self {
    u64 _0[0xc4];
    u8 field_620[0x8];
    u8 field_628[0x8];
    u8 field_630[0x8];
    u8 field_638[0x50];
    void* field_688;
};
PKMN_OFFSET_ASSERT(Unk_14322f0_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_14322f0_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_14322f0_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_14322f0_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_14322f0_Self, field_688, 0x688);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// 0x71014322f0
bool Unk_14322f0(Unk_14322f0_Self* a0, u32 a1, void** a2) {
    void* p0 = a0->field_688;
    if (p0 == nullptr) {
        return false;
    }
    u64 l0;
    l0 = 0;
    u64* p1;
    switch (a1) {
        case 0: {
            p1 = reinterpret_cast<u64*>(a0->field_620);
            break;
        }
        case 1: {
            p1 = reinterpret_cast<u64*>(a0->field_628);
            break;
        }
        case 2: {
            p1 = reinterpret_cast<u64*>(a0->field_630);
            break;
        }
        case 5: {
            p1 = reinterpret_cast<u64*>(a0->field_638);
            break;
        }
        default:
            return false;
    }
    l0 = *p1;
    Unk_67d450(static_cast<Unk_239a418*>(p0), &l0, static_cast<Unk_239a418*>(*a2));
    return true;
}
