// Scope: common
// The constructor of the block Unk_2432a18 (its other functions in
// src/unsorted/virtual/Unk_1377dd0.cpp): two parts, cleared the second one first
// Placeholder names: rename once the classes are known.
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_13776a0_Part {
    u8 field_0[0x2b0] = {};
    s32 field_2b0;
    s32 field_2b4;
    u32 field_2b8;
    u32 field_2bc;
    u32 field_2c0;
    u32 field_2c4;
    u32 field_2c8;
    u32 field_2cc;
    u32 field_2d0;
    u32 field_2d4;
    u32 field_2d8;
    u32 field_2dc;
    u32 field_2e0;
    u32 field_2e4;
    u8 field_2e8;
    u8 field_2e9;
};
PKMN_SIZE_ASSERT(Unk_13776a0_Part, 0x2ec);
class Unk_2432a18 : public Unk_239a418 {
public:
    Unk_2432a18();
    ~Unk_2432a18() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();

    Unk_13776a0_Part field_60;
    Unk_13776a0_Part field_34c;
};
PKMN_SIZE_ASSERT(Unk_2432a18, 0x638);

// 0x71013776a0
Unk_2432a18::Unk_2432a18() {
    memset(field_34c.field_0, 0, sizeof(field_34c.field_0));
    field_34c.field_2b0 = -1;
    field_34c.field_2b4 = -1;
    field_34c.field_2b8 = 0;
    field_34c.field_2bc = 0;
    field_34c.field_2c0 = 0;
    field_34c.field_2c4 = 0;
    field_34c.field_2c8 = 0;
    field_34c.field_2cc = 0;
    field_34c.field_2d0 = 0;
    field_34c.field_2d4 = 0;
    field_34c.field_2d8 = 0;
    field_34c.field_2dc = 0;
    field_34c.field_2e0 = 0;
    field_34c.field_2e4 = 0;
    field_34c.field_2e8 = 0;
    field_34c.field_2e9 = 0;
    memset(field_60.field_0, 0, sizeof(field_60.field_0));
    field_60.field_2b0 = -1;
    field_60.field_2b4 = -1;
    field_60.field_2b8 = 0;
    field_60.field_2bc = 0;
    field_60.field_2c0 = 0;
    field_60.field_2c4 = 0;
    field_60.field_2c8 = 0;
    field_60.field_2cc = 0;
    field_60.field_2d0 = 0;
    field_60.field_2d4 = 0;
    field_60.field_2d8 = 0;
    field_60.field_2dc = 0;
    field_60.field_2e0 = 0;
    field_60.field_2e4 = 0;
    field_60.field_2e8 = 0;
    field_60.field_2e9 = 0;
}
