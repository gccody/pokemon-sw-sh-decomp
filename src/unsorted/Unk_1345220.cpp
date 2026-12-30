// Scope: common
//
// Emptying a block of the save (0x7101345220). Placeholder names: rename once the class is known.
#include <string.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_2431848 : public Unk_239a418 {
public:
    ~Unk_2431848() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();

    struct Head {
        u8 _0[0x1c8];
        s64 field_1c8;
    };
    struct Entry {
        u8 _0[0x1c8];
        bool field_1c8;
        u8 _1c9[7];
    };
    struct Flag {
        bool field_0;
        u8 _1[7];
    };
    struct Tail {
        u16 field_0;
        bool field_2;
    };

    Head field_60;
    Entry field_230[300];
    Flag field_221f0[31];
    Tail field_222e8;
};
PKMN_SIZE_ASSERT(Unk_2431848::Head, 0x1d0);
PKMN_SIZE_ASSERT(Unk_2431848::Entry, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2431848, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2431848, field_221f0, 0x221f0);
PKMN_OFFSET_ASSERT(Unk_2431848, field_222e8, 0x222e8);

// 0x7101345220
void Unk_2431848::vf7() {
    memset(&field_60, 0, sizeof(field_60));
    memset(field_230, 0, sizeof(field_230));
    memset(field_221f0, 0, sizeof(field_221f0));
    field_60.field_1c8 = -1;
    for (u32 i = 0; i < 300; ++i)
        field_230[i].field_1c8 = true;
    for (Flag& flag : field_221f0)
        flag.field_0 = false;
    field_222e8.field_0 = 0xffff;
    field_222e8.field_2 = true;
    vf9();
}
