// Scope: common
// Changes eleven of an environment's settings over a number of frames. Placeholder names: rename
// once the classes are known.
#include "battle/battle_scene/Unk_ed32d0.h"
#include "unsorted/Unk_23c44f8.h"

// A value's change.
struct Unk_23c37e8_Change {
    f32 field_0 = 0.0f;  // from
    f32 field_4 = 0.0f;  // to
};

// claims Unk_23c37e8
class Unk_23c37e8 : public Unk_23c44f8 {
public:
    Unk_23c37e8(void* env,
                f32 a1,
                f32 a2,
                f32 a3,
                f32 a4,
                f32 a5,
                f32 a6,
                f32 a7,
                f32 a8,
                f32 a9,
                f32 a10,
                f32 a11,
                u32 frames,
                u32 curve);
    ~Unk_23c37e8() override;
    void vf7(s32 frames) override;

    Unk_239a418_Ref<Unk_ed32d0_Env> field_80;
    Unk_23c37e8_Change field_88;
    Unk_23c37e8_Change field_90;
    Unk_23c37e8_Change field_98;
    Unk_23c37e8_Change field_a0;
    Unk_23c37e8_Change field_a8;
    Unk_23c37e8_Change field_b0;
    Unk_23c37e8_Change field_b8;
    Unk_23c37e8_Change field_c0;
    Unk_23c37e8_Change field_c8;
    Unk_23c37e8_Change field_d0;
    Unk_23c37e8_Change field_d8;
    u32 field_e0;  // which curve
    s32 field_e4;  // the frames that passed
    s32 field_e8;  // of these
};
PKMN_OFFSET_ASSERT(Unk_23c37e8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c37e8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c37e8, field_e8, 0xe8);

// 0x7100991470
Unk_23c37e8::Unk_23c37e8(void* env,
                         f32 a1,
                         f32 a2,
                         f32 a3,
                         f32 a4,
                         f32 a5,
                         f32 a6,
                         f32 a7,
                         f32 a8,
                         f32 a9,
                         f32 a10,
                         f32 a11,
                         u32 frames,
                         u32 curve)
    : field_80(static_cast<const Unk_239a418_Ref<Unk_ed32d0_Env>*>(env)->m_ptr),
      field_e0(curve),
      field_e4(0),
      field_e8(frames) {
    const Unk_ed32d0_Settings settings = field_80.m_ptr->Get();
    field_88 = {settings.field_64, a1};
    field_90 = {settings.field_68, a2};
    field_98 = {settings.field_6c, a3};
    field_a0 = {settings.field_4c, a4};
    field_a8 = {settings.field_50, a5};
    field_b0 = {settings.field_54, a6};
    field_b8 = {settings.field_60, a7};
    field_c0 = {settings.field_58, a8};
    field_c8 = {settings.field_5c, a9};
    field_d0 = {settings.field_74, a10};
    field_d8 = {settings.field_70, a11};
}

// 0x710099edd0
Unk_23c37e8::~Unk_23c37e8() {}
