// Scope: common
// A step made with its defaults (its vtable is in src/unsorted/virtual/Unk_12c9280.cpp).
#include "unsorted/Unk_12c98f0.h"

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_c6e010.h"

class Unk_242cf00 : public Unk_23f4e40 {
public:
    Unk_242cf00()
        : field_280(Unk_c6e010_Words(Unk_a75fe0_update,
                                     Unk_a75ff0_update,
                                     Unk_a76000_update,
                                     Unk_a76010_update),
                    Unk_242cf00_Nothing()) {}
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;
    ~Unk_242cf00() override;
    u32 field_88 = 0;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_242cf00_98 field_98;
    Unk_239a418_Ref<Unk_239a418> field_1a0;
    Unk_242cf00_1a8 field_1a8;
    alignas(16) Unk_242cf00_200 field_200;
    Unk_c6e010_Callable field_280;
};
PKMN_OFFSET_ASSERT(Unk_242cf00, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_242cf00, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_242cf00, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_242cf00, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_242cf00, field_280, 0x280);
PKMN_SIZE_ASSERT(Unk_242cf00, 0x300);

// 0x71012c98f0
template Unk_242cf00* Unk_New::Create<Unk_242cf00>(Unk_239a418_Allocator*);
