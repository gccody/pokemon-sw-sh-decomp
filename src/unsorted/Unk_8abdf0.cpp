// Scope: common
// The constructor of a class on gflib3's other reference-counted object
// (vtable 0x71023b9ab8): six records with their defaults. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_2771620.h"

struct Unk_23b9ab8_Item {
    u8 field_0 = 0x1f;
    u32 field_4 = 0;
    u16 field_8 = 0;
    u32 field_c = 2;
    bool field_10 = true;
    bool field_11 = false;
    bool field_12 = false;
};
PKMN_SIZE_ASSERT(Unk_23b9ab8_Item, 0x14);

class Unk_23b9ab8 : public Unk_239a4c0 {
public:
    explicit Unk_23b9ab8(void* arg);
    void vf2() override;

    void* field_58;
    Unk_23b9ab8_Item field_60[6];
};
PKMN_SIZE_ASSERT(Unk_23b9ab8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23b9ab8, field_60, 0x60);

// 0x71008abdf0
Unk_23b9ab8::Unk_23b9ab8(void* arg) : field_58(arg), field_60() {}
