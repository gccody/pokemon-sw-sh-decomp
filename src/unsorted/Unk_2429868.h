#pragma once
// A step of the camp (vtable 0x7102429868). Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_23f43c8.h"

class Unk_2429868 : public Unk_23f43c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    ~Unk_2429868() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;
    bool Unk_127c970(u64 message);
    Unk_239a418_Ref<Unk_239a418> field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u64 field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    bool field_b0;
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_2429868, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2429868, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2429868, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2429868, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2429868, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2429868, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2429868, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2429868, field_b4, 0xb4);
