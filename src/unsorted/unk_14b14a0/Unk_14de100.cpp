// Scope: common
// Unk_24442f0 (vtable 0x71024442f0), a step on Unk_23f5318 with Unk_23aa1b8's
// members (src/unsorted/Unk_7bdd10.cpp): its constructor, inline in its Create.
// Its destructors are in Unk_14de2c0.cpp. Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_7bdd10.h"

class Unk_24442f0 : public Unk_23f5318 {
public:
    Unk_24442f0(Unk_239a418_Allocator* a,
                Unk_1253b10_Manager* b,
                const Unk_7bdd10_Desc& desc,
                bool* c)
        : field_1f8(a), field_200(b), field_208(desc), field_260(c) {
        Unk_Check();
    }
    ~Unk_24442f0() override;

    void Unk_Check() {
        if (field_260 == nullptr && field_208.field_50)
            field_208.field_50 = false;
    }

    u32 field_84 = 0;
    bool field_88 = false;
    u32 field_8c[0x54] = {};
    s32 field_1dc = -1;
    u32 field_1e0;
    u32 field_1e4 = 0;
    u32 field_1e8 = 0;
    bool field_1ec = false;
    bool field_1ed = false;
    u32 field_1f0;
    Unk_239a418_Allocator* field_1f8;
    Unk_1253b10_Manager* field_200;
    Unk_7bdd10_Desc field_208;
    bool* field_260;  // where the result goes, or null
    Unk_7bdab0_Part field_268;
    u32 field_284;
    u32 field_288 = 0;
};
PKMN_OFFSET_ASSERT(Unk_24442f0, field_1dc, 0x1dc);
PKMN_OFFSET_ASSERT(Unk_24442f0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24442f0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_24442f0, field_288, 0x288);
static_assert(sizeof(Unk_24442f0) == 0x290, "Unk_24442f0");

// 0x71014de100
template Unk_24442f0* Unk_New::Create<Unk_24442f0>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Allocator*&,
                                                   Unk_1253b10_Manager*&,
                                                   Unk_7bdd10_Desc&,
                                                   bool*&);
