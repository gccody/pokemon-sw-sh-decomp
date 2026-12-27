// Scope: common
// Makes a scenario step (Unk_2431778): Unk_New::Create with its constructor inlined. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"

// vtable 0x7102431778 (its virtual functions: src/unsorted/virtual/Unk_1344400.cpp).
class Unk_2431778 : public Unk_23f4e40 {
public:
    Unk_2431778() {
        field_a8 = -1;
        field_170 = -1;
    }
    ~Unk_2431778() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;

    // A reference and two flags.
    struct Entry {
        Unk_239a418_Ref<Unk_239a418> field_0;
        bool field_8 = false;
        bool field_9 = false;
    };

    Unk_239a418_Ref<Unk_239a418> field_88;
    u32 field_90 = 0;
    Unk_239a418_Ref<Unk_239a418> field_98;
    s32 field_a0 = -1;
    u32 field_a4 = 0;
    s64 field_a8;
    Entry field_b0[4];
    u32 field_f0 = 0;
    s32 field_f4 = -1;
    u64 field_f8 = 0;
    u64 field_100[14] = {};
    s64 field_170;
    u8 _178[0x18];
    bool field_190 = true;
    s32 field_194 = -1;
    u64 field_198 = 3;
    bool field_1a0 = false;
    bool field_1a1 = false;
    Unk_239a418_Ref<Unk_239a418> field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_2431778, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2431778, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2431778, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2431778, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2431778, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2431778, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2431778, field_1a8, 0x1a8);
PKMN_SIZE_ASSERT(Unk_2431778, 0x1b0);

// 0x71013448e0
// NON_MATCHING: the original has the constant of field_a8 and field_170 before the one of field_f0
// and field_f4, and stores them in another order.
template Unk_2431778* Unk_New::Create<Unk_2431778>(Unk_239a418_Allocator*);
