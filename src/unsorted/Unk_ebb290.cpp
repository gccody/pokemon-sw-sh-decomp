// Scope: common
#include <types.h>

struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);

class Unk_23f64b0 {
public:
    void Unk_ebb290(u32 value);

    u8 _0[0xb4c];
    u32 field_b4c;
    bool field_b50;
    u32 field_b54;
};
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_b4c, 0xb4c);
PKMN_OFFSET_ASSERT(Unk_23f64b0, field_b54, 0xb54);

// 0x7100ebb290
void Unk_23f64b0::Unk_ebb290(u32 value) {
    if (field_b4c == 2) {
        field_b50 = false;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(this), value);
    } else {
        field_b50 = true;
        field_b54 = value;
    }
}
