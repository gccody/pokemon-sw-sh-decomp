// Scope: common
//
// A step (src/unsorted/Unk_23f4e40.h) that makes a part from what it's given.
#include <types.h>
#include <memory>

#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_2771620.h"

// vtable 0x710243a440.
class Unk_243a440 {
public:
    virtual ~Unk_243a440() {}
    virtual u32 vf2();

    void* field_8;
    u32 field_10;
    void* field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    void* field_28;
    Unk_239a418_Ref<Unk_239a418> field_30;
    u8 _38[0x248];
};
PKMN_SIZE_ASSERT(Unk_243a440, 0x280);

// vtable 0x710243a3d8.
class Unk_243a3d8 final : public Unk_243a440 {
public:
    ~Unk_243a3d8() override {}
    u32 vf2() override;

    u32 field_280;
    u32 field_284;
    Unk_239a418_Ref<Unk_239a418> field_288;
    bool field_290;
    bool field_291;
    bool field_292;
    Unk_239a418_Ref<Unk_239a418> field_298;
};
PKMN_SIZE_ASSERT(Unk_243a3d8, 0x2a0);

using Unk_142b8a0_Return = std::unique_ptr<Unk_243a3d8, Unk_23f4660_Deleter>;

// Makes the part.
Unk_142b8a0_Return Unk_142b8a0(Unk_239a418_Allocator* allocator, Unk_239a418_Allocator** arg);

inline Unk_142b8a0_Return Unk_142b630_Make(Unk_239a418_Allocator* allocator,
                                           Unk_239a418_Allocator* arg) {
    return Unk_142b8a0(allocator, &arg);
}

struct Unk_142b630_Desc {
    u32 field_0;
    bool field_4;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u32 field_10;
    bool field_14;
    bool field_15;
};

struct Unk_Tag {};

// vtable 0x710243a308.
class Unk_243a308 : public Unk_23f4e40 {
public:
    Unk_243a308(Unk_Tag, void* desc);
    ~Unk_243a308() override;

    Unk_142b8a0_Return field_88;
    void* field_a8 = nullptr;
    Unk_142b630_Desc* field_b0;
    bool field_b8 = false;
};
PKMN_SIZE_ASSERT(Unk_243a308, 0xc0);

// 0x710142b630
Unk_243a308::Unk_243a308(Unk_Tag, void* a1) : field_b0(static_cast<Unk_142b630_Desc*>(a1)) {
    Unk_142b630_Desc* desc = static_cast<Unk_142b630_Desc*>(a1);
    field_88 = Unk_142b630_Make(field_8, field_8);
    field_88->field_284 = field_b0->field_0;
    field_88->field_288 = field_b0->field_8;
    field_88->field_290 = field_b0->field_4;
    field_88->field_291 = field_b0->field_10 != 4;
    field_88->field_280 = desc->field_10;
    field_88->field_292 = desc->field_14;
    field_b8 = desc->field_15;
}
