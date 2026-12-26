// Scope: common
// Makes a step (Unk_23daf18, on Unk_23f4e40) from its parameters.
// Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"

// What 0x7100a74910 constructs at +0x90.
void Unk_a74910(void* self);
struct Unk_c3d260_Object {
    Unk_c3d260_Object() { Unk_a74910(this); }

    u64 field_0[0x35];
};
PKMN_SIZE_ASSERT(Unk_c3d260_Object, 0x1a8);

// What the step is made with: 0x710144f170 clears it.
void Unk_144f170(void* self);
struct Unk_c3d260_Params {
    Unk_c3d260_Params() { Unk_144f170(this); }

    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u16 field_20;
};
PKMN_SIZE_ASSERT(Unk_c3d260_Params, 0x24);

// A callable: its functions and its storage.
struct Unk_c3d260_Callable {
    Unk_c3d260_Callable() : field_0() {}

    u64 field_0[4];
    alignas(16) u8 field_20[0x60];
};

// vtable 0x71023dafe8.
class Unk_23dafe8 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_c3d260_Callable field_10;
    u64 field_90 = 0;
};
PKMN_SIZE_ASSERT(Unk_23dafe8, 0xa0);

struct Unk_c3d260_Part {
    Unk_c3d260_Part() { field_0 = 0; }

    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    u64 field_18 = 0;
    bool field_20 = false;
    s32 field_24 = 3;
    s32 field_28 = 1;
};

class Unk_23daf18 : public Unk_23f4e40 {
public:
    explicit Unk_23daf18(const Unk_c3d260_Params& params) : field_300() { field_2b4 = params; }
    ~Unk_23daf18() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    u64 field_88 = 0;
    Unk_c3d260_Object field_90;
    u64 field_238 = 0;
    s32 field_240 = 8;
    s32 field_244 = -1;
    s32 field_248 = -1;
    s32 field_24c = 6;
    s32 field_250 = -1;
    bool field_254 = false;
    bool field_255 = false;
    Unk_c3d260_Part field_258;
    u64 field_288 = 0;
    u64 field_290 = 0;
    Unk_239a418_Ref<Unk_239a418> field_298;
    Unk_239a418_Ref<Unk_239a418> field_2a0;
    Unk_239a418_Ref<Unk_239a418> field_2a8;
    u32 field_2b0 = 0;
    Unk_c3d260_Params field_2b4;
    Unk_239a418_Ref<Unk_239a418> field_2d8;
    bool field_2e0 = false;
    u32 field_2e4 = 0;
    u32 field_2e8 = 0;
    u32 field_2ec = 0;
    Unk_239a418_Ref<Unk_239a418> field_2f0;
    Unk_23dafe8 field_300;
    bool field_3a0 = false;
};
PKMN_OFFSET_ASSERT(Unk_23daf18, field_2b4, 0x2b4);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_300, 0x300);
PKMN_SIZE_ASSERT(Unk_23daf18, 0x3b0);

// NON_MATCHING: field_2d8 and field_2e0 are cleared after field_300 is in the original, as if
// three or more stores to them had been merged.
// 0x7100c3d260
template Unk_23daf18* Unk_New::Create<Unk_23daf18, const Unk_c3d260_Params&>(
    Unk_239a418_Allocator* allocator,
    const Unk_c3d260_Params& params);
