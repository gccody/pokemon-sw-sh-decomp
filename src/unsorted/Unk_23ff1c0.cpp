// Scope: common
// The constructor of Unk_23ff1c0 (vtable 0x71023ff1d0): ten pairs of a word
// and a pointer-sized value, all cleared. Placeholder names, after its vtable:
// rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_23ff1c0_Entry {
    u32 field_0 = 0;
    u64 field_8 = 0;
};

class Unk_23ff1c0 : public Unk_239a418 {
public:
    Unk_23ff1c0();
    ~Unk_23ff1c0() override;
    const Unk_239a418_Type* vf_type() override;

    u32 field_60 = 0;
    Unk_23ff1c0_Entry field_68[10];
    u64 field_108 = 0;
    void* field_110 = nullptr;
};
PKMN_OFFSET_ASSERT(Unk_23ff1c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ff1c0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ff1c0, field_110, 0x110);

// 0x7100f64fa0
Unk_23ff1c0::Unk_23ff1c0() : field_68() {}
