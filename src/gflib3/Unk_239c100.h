#pragma once
// A class on Unk_239b8d8 (vtable 0x710239c110): a vector of references, a light event and a node
// it links where another one is. Its constructor is in src/gflib3/Unk_608fa0.cpp. Placeholder
// names: rename once the classes are known.
#include <vector>

#include "gflib3/Unk_239b8d8.h"
#include "gflib3/Unk_239c310.h"
#include "unsorted/Unk_2771620.h"

class Unk_239c100 : public Unk_239b8d8 {
public:
    Unk_239c100(const Unk_5cfaf0_Name& name, u32 arg);  // 0x7100608fa0
    ~Unk_239c100() override;
    const Unk_239a418_Type* vf_type() override;
    void vf15() override;
    void vf16() override;
    virtual void vf17();

    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_210;
    u32 field_240;
    Unk_2399590_LightEvent field_244;
    u64 field_250 = 0;
    u32 field_258;
    Unk_239a418_Ref<Unk_239c310> field_260;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239c100, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_239c100, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_239c100, field_260, 0x260);
PKMN_SIZE_ASSERT(Unk_239c100, 0x268);
