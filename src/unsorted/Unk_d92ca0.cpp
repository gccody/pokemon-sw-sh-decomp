// Scope: common
// The constructor of a step (Unk_23f4e40.h) of vtable 0x71023ee170: what it moves, how, and the
// object it makes for that. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_New {
    void* Unk_c384b0(void* allocator);
};
struct Unk_24ba560_Self {
    u8 _0[0x68];
    void* field_68;
};
extern Unk_24ba560_Self* Unk_24ba560;

// What a callable that does nothing is made of.
struct Unk_d92ca0_Nothing {};
void Unk_a75fe0_update();
void Unk_a75ff0_update();
void Unk_a76000_update();
void Unk_a76010_update();

// Made by 0x7100c60e50: 0x90 bytes, 16-byte aligned.
struct Unk_c60e50 {
    Unk_c60e50();

    alignas(16) u8 field_0[0x90];
};
PKMN_SIZE_ASSERT(Unk_c60e50, 0x90);

struct Unk_23ee170_90 {
    u64 field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u64 field_18;
    u64 field_20;
    Unk_239a418_Ref<Unk_239a418> field_28;
    u32 field_30;
};
PKMN_SIZE_ASSERT(Unk_23ee170_90, 0x38);

class Unk_23ee170 : public Unk_23f4e40 {
public:
    Unk_23ee170();
    ~Unk_23ee170() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_23ee170_90 field_90{};
    Unk_c60e50 field_d0;
    u32 field_160 = 2;
    Unk_239a418_Ref<Unk_239a418> field_168;
    u64 field_170 = 0;
    u32 field_178 = 0;
    Unk_239a418_Ref<Unk_239a418> field_180;
    u32 field_188 = 0;
    s32 field_18c = -1;
    s32 field_190 = -1;
    u32 field_194 = 0;
    u32 field_198 = 0;
    bool field_19c = true;
    u64 field_1a0 = 0;
    u8 field_1a8[0x15] = {};
    alignas(8) u8 field_1c0[0xb] = {};
    u32 field_1cc = 0;
    u32 field_1d0 = 8;
    bool field_1d4 = false;
    u32 field_1d8 = 0;
    bool field_1dc = false;
    u32 field_1e0 = 0;
    Unk_c6e010_Callable field_1f0;
    bool field_270 = false;
    u32 field_274 = 0;
    Unk_c60e50 field_280;
};
PKMN_OFFSET_ASSERT(Unk_23ee170, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23ee170, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23ee170, field_280, 0x280);

// 0x7100d92ca0
Unk_23ee170::Unk_23ee170()
    : field_1f0(Unk_c6e010_Words(Unk_a75fe0_update,
                                 Unk_a75ff0_update,
                                 Unk_a76000_update,
                                 Unk_a76010_update),
                Unk_d92ca0_Nothing()) {
    field_90.field_8 = 0;
    field_90.field_c = 1;
    field_90.field_10 = 0;
    field_168 = Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_c384b0(Unk_24ba560->field_68)));
}
