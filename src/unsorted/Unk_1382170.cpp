// Scope: common
// Makes an Unk_2432070 (src/unsorted/blocks/Unk_2432070.cpp), a class of the
// block store on Unk_2431de8 (unsorted/Unk_2431de8.h). Placeholder names:
// rename once the class is known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2431de8.h"

class Unk_2432070 : public Unk_2431de8 {
public:
    ~Unk_2432070() override;
    void vf7() override;
    void vf8() override;
    void vf9() override;

    bool field_60 = false;
    u32 field_64 = 2;
    u32 field_68 = 0;
    u32 field_6c = 0;
    u32 field_70 = 0;
    float32x4_t field_80 = {};
    f32 field_90 = 1.0f;
    alignas(16) u64 field_a0 = 0;
};
PKMN_OFFSET_ASSERT(Unk_2432070, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_2432070, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2432070, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2432070, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_2432070, 0xb0);

// 0x7101382170
template Unk_2432070* Unk_New::Create<Unk_2432070>(Unk_239a418_Allocator* allocator);
