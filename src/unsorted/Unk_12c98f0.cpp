// Scope: common
// A step made with its defaults (its vtable is in src/unsorted/virtual/Unk_12c9280.cpp).
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_c6e010.h"

void Unk_a75fe0_update();
void Unk_a75ff0_update();
void Unk_a76000_update();
void Unk_a76010_update();
struct Unk_242cf00_Nothing {};
struct Unk_242cf00_Part {
    bool field_0;
    bool field_1;
    Unk_239a418* field_8;
};
struct Unk_242cf00_90 {
    Unk_239a418_Ref<Unk_239a418> field_0;
    s32 field_8 = -1;
    u32 field_c = 0;
    s64 field_10 = -1;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_242cf00_Part field_20[3];
    bool field_50;
    bool field_51;
    alignas(8) u32 field_58 = 0;
    s32 field_5c = -1;
    u64 field_60[15] = {};
    s64 field_d8 = -1;
    u8 _e0[0x18];
    bool field_f8 = true;
    s32 field_fc = -1;
    u64 field_100 = 3;
    bool field_108 = false;
    bool field_109 = false;
    Unk_242cf00_90() {
        for (Unk_242cf00_Part& part : field_20) {
            part.field_0 = false;
            part.field_1 = false;
            part.field_8 = nullptr;
        }
        field_50 = false;
        field_51 = false;
    }
};
struct Unk_242cf00_1a0 {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u32 field_8 = 8;
    s32 field_c = -1;
    s32 field_10 = -1;
    u32 field_14 = 6;
    s32 field_18 = -1;
    bool field_1c = false;
    bool field_1d = false;
    u64 field_20 = 0;
    Unk_239a418_Ref<Unk_239a418> field_28;
    Unk_239a418_Ref<Unk_239a418> field_30;
    u64 field_38 = 0;
    bool field_40 = false;
    u32 field_44 = 3;
    bool field_48 = true;
    bool field_49 = false;
    bool field_4a = false;
    bool field_4b = false;
    Unk_239a418_Ref<Unk_239a418> field_50;
};
struct Unk_242cf00_200 {
    u32 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_10;
    u32 field_18 = 0;
    s32 field_1c = -1;
    s32 field_20 = -1;
    u32 field_24[2] = {};
    bool field_2c = true;
    u64 field_30 = 0;
    u8 field_38[0x15] = {};
    alignas(8) u8 field_50[0xb] = {};
    u32 field_5c = 0;
    u32 field_60 = 8;
    bool field_64 = false;
    u32 field_68 = 0;
    bool field_6c = false;
    u32 field_70 = 0;
};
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
    Unk_242cf00_90 field_90;
    Unk_242cf00_1a0 field_1a0;
    alignas(16) Unk_242cf00_200 field_200;
    Unk_c6e010_Callable field_280;
};
PKMN_OFFSET_ASSERT(Unk_242cf00, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_242cf00, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_242cf00, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_242cf00, field_280, 0x280);
PKMN_SIZE_ASSERT(Unk_242cf00, 0x300);

// NON_MATCHING: the words of -1 at +0xa0 and +0x168 and the pair at +0xe8 are stored in another
// order. 0x71012c98f0
template Unk_242cf00* Unk_New::Create<Unk_242cf00>(Unk_239a418_Allocator*);
