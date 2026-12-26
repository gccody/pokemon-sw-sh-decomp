// Scope: common
// What a gflib3 model's file says about its size: the scale its mode asks for, and the box
// around it. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>

#include <types.h>

// The file's root table.
struct Unk_671f40_File : private flatbuffers::Table {
    f32 field_14() const { return GetField<f32>(0x14, 0.0f); }
    f32 field_16() const { return GetField<f32>(0x16, 0.0f); }
    f32 field_18() const { return GetField<f32>(0x18, 0.0f); }
    f32 field_1a() const { return GetField<f32>(0x1a, 0.0f); }
    f32 field_1c() const { return GetField<f32>(0x1c, 0.0f); }
    f32 field_1e() const { return GetField<f32>(0x1e, 0.0f); }
    f32 field_20() const { return GetField<f32>(0x20, 0.0f); }
    f32 field_22() const { return GetField<f32>(0x22, 0.0f); }
    f32 field_24() const { return GetField<f32>(0x24, 0.0f); }
};

struct Unk_671f40_Data {
    u8 _0[0x190];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_671f40_Data, field_190, 0x190);

struct Unk_671f40_Model {
    const Unk_671f40_File* File() const {
        return field_88 != nullptr ? flatbuffers::GetRoot<Unk_671f40_File>(field_88->field_190)
                                   : nullptr;
    }

    u8 _0[0x88];
    Unk_671f40_Data* field_88;
    u8 _90[0x148];
    s32 field_1d8;
    u8 _1dc[0x14];
    bool field_1f0;
    u8 _1f1[0xb];
    f32 field_1fc;
};
PKMN_OFFSET_ASSERT(Unk_671f40_Model, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_671f40_Model, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_671f40_Model, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_671f40_Model, field_1fc, 0x1fc);

static inline f32 Unk_671f40_Base(const Unk_671f40_Model* model) {
    return model->field_88 != nullptr ? model->File()->field_14() : 1.0f;
}
static inline f32 Unk_671f40_First(const Unk_671f40_Model* model) {
    return model->field_88 != nullptr ? model->File()->field_16() : 1.0f;
}
static inline f32 Unk_671f40_Second(const Unk_671f40_Model* model) {
    return model->field_88 != nullptr ? model->File()->field_18() : 1.0f;
}

// 0x7100671f40
f32 Unk_671f40(void* model_) {
    const Unk_671f40_Model* model = static_cast<const Unk_671f40_Model*>(model_);
    if (model->field_1f0)
        return model->field_1fc / Unk_671f40_Base(model);
    switch (model->field_1d8) {
        case 1:
            return Unk_671f40_First(model) / Unk_671f40_Base(model);
        case 2:
            return Unk_671f40_Second(model) / Unk_671f40_Base(model);
    }
    return 1.0f;
}

// The box's lowest and highest corners (src/battle/battle_scene/Unk_9828f0.cpp's
// Unk_981d90_Box).
struct Unk_672240_Box {
    Unk_672240_Box() {}
    Unk_672240_Box(const Unk_672240_Box& other)
        : field_0(other.field_0), field_10(other.field_10) {}

    float32x4_t field_0;
    float32x4_t field_10;
};
PKMN_SIZE_ASSERT(Unk_672240_Box, 0x20);

static inline float32x4_t Unk_672240_Point(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 1.0f});
}

// 0x7100672240
Unk_672240_Box Unk_672240(void* model) {
    const Unk_671f40_File* file = static_cast<const Unk_671f40_Model*>(model)->File();
    Unk_672240_Box box;
    box.field_0 = Unk_672240_Point(file->field_1a(), file->field_1c(), file->field_1e());
    box.field_10 = Unk_672240_Point(file->field_20(), file->field_22(), file->field_24());
    return box;
}
