// Scope: common
// The constructor of an object of a list of its own (vtable 0x710239cf20): a name, sizes, the
// draw records of its parts, and two targets, one with its mipmaps. Its destructor is in
// src/unsorted/lifted/Unk_5fd700.cpp. Placeholder names: rename once the classes are known.
#include <cmath>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239b788.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

// One of the vector's items (src/unsorted/Unk_60f510.cpp).
struct Unk_61f120_Item {
    Unk_5cf0f0_Name field_0;
    Unk_611bd0_Record field_20;
    Unk_611bd0_Record field_210;
};
PKMN_SIZE_ASSERT(Unk_61f120_Item, 0x400);

// Four numbers, not set until they're assigned.
struct alignas(16) Unk_61e8e0_Vector {
    Unk_61e8e0_Vector() {}

    f32 field_0[4];
};
PKMN_SIZE_ASSERT(Unk_61e8e0_Vector, 0x10);

// What it's made from.
struct Unk_61e8e0_Part {
    Unk_5cf0f0_Name field_0;
    Unk_236d1d8 field_20;
    Unk_236d1d8 field_130;
};
PKMN_SIZE_ASSERT(Unk_61e8e0_Part, 0x240);
struct Unk_61e8e0_Info {
    Unk_5cf0f0_Name field_0;
    u32 field_20;
    Unk_61e8e0_Vector field_30;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    s32 field_4c;
    std::vector<Unk_61e8e0_Part, Unk_2771620_Allocator<Unk_61e8e0_Part>> field_50;
};
PKMN_OFFSET_ASSERT(Unk_61e8e0_Info, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_61e8e0_Info, field_50, 0x50);

// The name of a shader's texture.
char* Unk_5fda10(void* shader, u32 index);

class Unk_239cf20 : public Unk_239a418 {
public:
    // The placeholder name its caller uses takes two void*: an allocator and an Unk_61e8e0_Info.
    Unk_239cf20(void* allocator, void* info);
    ~Unk_239cf20() override;
    const Unk_239a418_Type* vf_type() override;

    Unk_5cf0f0_Name field_60;
    u32 field_80;
    Unk_61e8e0_Vector field_90;
    u32 field_a0;
    u32 field_a4;
    u32 field_a8;  // the first target's size
    s32 field_ac;  // the second's
    std::vector<Unk_61f120_Item, Unk_2771620_Allocator<Unk_61f120_Item>> field_b0;
    Unk_239a418_Ref<Unk_239b788> field_e0;
    Unk_239a418_Ref<Unk_239b788> field_e8;
};
PKMN_OFFSET_ASSERT(Unk_239cf20, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239cf20, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239cf20, field_e0, 0xe0);
PKMN_SIZE_ASSERT(Unk_239cf20, 0xf0);

// 0x710061e8e0
Unk_239cf20::Unk_239cf20(void* a1, void* a2)
    : field_b0(Unk_2771620_Allocator<Unk_61f120_Item>(static_cast<Unk_239a418_Allocator*>(a1))) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    const Unk_61e8e0_Info& info = *static_cast<const Unk_61e8e0_Info*>(a2);
    field_60 = info.field_0;
    field_80 = info.field_20;
    field_90 = info.field_30;
    field_a0 = info.field_40;
    field_a4 = info.field_44;
    field_a8 = info.field_48;
    field_ac = info.field_4c;
    field_b0.resize(info.field_50.size());
    for (u32 i = 0; i < field_b0.size(); ++i) {
        field_b0[i].field_0 = info.field_50[i].field_0;
        Unk_5cf0f0_Name first(
            Unk_5cf0f0_String(Unk_5fda10(info.field_50[i].field_130.field_8.m_ptr, 0)));
        field_b0[i].field_20 = Unk_611bd0_Record(info.field_50[i].field_130, first);
        Unk_5cf0f0_Name second(
            Unk_5cf0f0_String(Unk_5fda10(info.field_50[i].field_20.field_8.m_ptr, 0)));
        field_b0[i].field_210 = Unk_611bd0_Record(info.field_50[i].field_20, second);
    }

    Unk_1045d10_Desc desc;
    desc.field_34 = true;
    desc.field_30 = 1;
    desc.field_14 = {field_a8, field_a8};
    desc.field_1c = 0xf05;
    desc.field_8 = desc.field_14;
    desc.field_10 = 0xf05;
    field_e0 = Unk_239a418_Ref<Unk_239b788>(Unk_New().Create<Unk_239b788>(allocator, &desc));

    Unk_1045d10_Desc mipmapped;
    mipmapped.field_34 = true;
    mipmapped.field_30 = static_cast<u32>(std::log2(field_ac)) + 1;
    mipmapped.field_14 = {static_cast<u32>(field_ac), static_cast<u32>(field_ac)};
    mipmapped.field_1c = 0xf05;
    mipmapped.field_8 = mipmapped.field_14;
    mipmapped.field_10 = 0xf05;
    field_e8 = Unk_239a418_Ref<Unk_239b788>(Unk_New().Create<Unk_239b788>(allocator, &mipmapped));
}
