// Scope: common
// Makes a scenario step (Unk_23ecbb8): Unk_New::Create with its constructor inlined. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_d0c0.h"

// Defined in src/unsorted/Unk_c60a50.cpp.
struct alignas(16) Unk_c60e50 {
    Unk_c60e50();

    u8 _0[0x90];
};
PKMN_SIZE_ASSERT(Unk_c60e50, 0x90);

// vtable 0x71023ecbb8 (its virtual functions: src/unsorted/virtual/Unk_d64fc0.cpp).
class Unk_23ecbb8 : public Unk_23f4e40 {
public:
    ~Unk_23ecbb8() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;

    u64 field_88;
    void* field_90 = nullptr;
    Unk_c60e50 field_a0;
    bool field_130 = false;
    bool field_131 = true;
    bool field_132 = true;
    bool field_133 = false;
    bool field_134 = false;
    bool field_135 = false;
    s32 field_138 = -1;
    u64 field_140 = 0xcbf29ce484222645;
    u64 field_148;
    u64 field_150 = 0;
    u64 field_158 = 0;
    Unk_5cfaf0_Name field_160;
    bool field_180 = false;
    u64 field_188;
    u32 field_190 = 0;
    u64 field_198 = 0;
    s32 field_1a0 = -1;
    bool field_1a4 = false;
    bool field_1a5 = true;
};
PKMN_OFFSET_ASSERT(Unk_23ecbb8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ecbb8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ecbb8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23ecbb8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23ecbb8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23ecbb8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23ecbb8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23ecbb8, field_1a5, 0x1a5);
PKMN_SIZE_ASSERT(Unk_23ecbb8, 0x1b0);

// 0x7100d82510
// NON_MATCHING: the original stores the last two flags apart, in one byte each.
template Unk_23ecbb8* Unk_New::Create<Unk_23ecbb8>(Unk_239a418_Allocator*);
