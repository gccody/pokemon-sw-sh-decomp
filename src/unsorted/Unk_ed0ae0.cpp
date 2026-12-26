// Scope: common
// The constructor of Unk_23f7638 (vtable 0x71023f7638, on Unk_2399d08): two models one of which
// follows the other, joint by joint (0x7100ed0c20). Placeholder names: rename once the classes are
// known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

extern Unk_2399d08_Vector Unk_27e0be0;

class Unk_23f7638 : public Unk_2399d08 {
public:
    Unk_23f7638();
    ~Unk_23f7638() override;

    bool field_f1 = false;
    Unk_239a418_Ref<Unk_239a418> field_f8;
    void* field_100 = nullptr;
    void* field_108 = nullptr;
    Unk_239a418_Ref<Unk_239a418> field_110;
    void* field_118 = nullptr;
    void* field_120 = nullptr;
    Unk_2399d08_Vector field_130 = Unk_ConstantAs<Unk_2399d08_Vector>(Unk_1f07af0);
    u64 field_140 = 0;
    u64 field_148 = 0;
    Unk_2399d08_Vector field_150 = Unk_27e0be0;
    u64 field_160 = 0;
    u64 field_168 = 0;
    Unk_2399d08_Matrix field_170 = Unk_ConstantAs<Unk_2399d08_Matrix>(Unk_1f07b50);
    Unk_239a418_Ref<Unk_239a418> field_1b0;
    std::vector<s16, Unk_2771620_Allocator<s16>> field_1b8;
};
PKMN_SIZE_ASSERT(Unk_23f7638, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23f7638, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_23f7638, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f7638, field_1b0, 0x1b0);

// 0x7100ed0ae0
Unk_23f7638::Unk_23f7638() : Unk_2399d08(0) {
    field_70 = 0;
}
