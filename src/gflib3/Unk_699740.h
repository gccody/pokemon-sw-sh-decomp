#pragma once
// The render path of the post effects ("PfxRenderPath", vtable 0x71023a20d8):
// it hands YEBIS (src/gflib3's wrapper at 0x7102778af0) the textures it works
// on. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_239b8d8.h"
#include "gflib3/Unk_5e8f80.h"
#include "unsorted/Unk_611bd0.h"

class Unk_23a20c8 : public Unk_239b8d8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239b8d8::Unk_GetType());
        return &type;
    }

    explicit Unk_23a20c8(const Unk_239a418_Ref<Unk_239a418>& target);
    ~Unk_23a20c8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf15() override;
    void vf16() override;

    // 0x7100699f50, 0x710069a210, 0x710069a220: the records it hands over.
    void Unk_699f50(const Unk_611bd0_Fields& record);
    void Unk_69a210(u32 arg1, const Unk_611bd0_Fields& record);
    void Unk_69a220(u32 arg1, const Unk_611bd0_Fields& record);

    // Makes the node that keeps the time, and works on `target` from now on.
    void Unk_699740(Unk_239a418_Ref<Unk_239a418> target);

    Unk_239a418_Ref<Unk_239a418> field_210;
    Unk_611bd0_Record field_220;
    Unk_611bd0_Record field_410;
    u32 field_600 = 0;
    Unk_611bd0_Record field_610;
    u32 field_800 = 0;
    Unk_239a820 field_810;  // told when the screen changes
    Unk_239a418_Ref<Unk_2399928> field_8b0;
    f32 field_8b8 = 0.0f;  // how long the last frame took, in seconds
    u32 field_8bc = 0;
};
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_23a20c8, field_8b8, 0x8b8);
PKMN_SIZE_ASSERT(Unk_23a20c8, 0x8c0);
