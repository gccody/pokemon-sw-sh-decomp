// Scope: common
#include <vector>

#include <types.h>

#include "contents/comp_organize/source/state/Unk_f47da0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

class Unk_2408430 : public Unk_239a418 {
public:
    ~Unk_2408430() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(Unk_104ad10_Source* source);

    Unk_23d4470_Callable field_60;
    Unk_23d4470_Callable field_e0;
    std::vector<Unk_104a480, Unk_2771620_Allocator<Unk_104a480>> field_160;
};
PKMN_OFFSET_ASSERT(Unk_2408430, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2408430, field_160, 0x160);

// 0x710101b130
// 0x710101b280
// 0x710101b290
// 0x710101b2a0
// 0x710101b2b0
// 0x710101b2c0
Unk_2408430::~Unk_2408430() {}
