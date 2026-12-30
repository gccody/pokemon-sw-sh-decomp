// Scope: common
#include <flatbuffers/flatbuffers.h>
#include "unsorted/Unk_68ac20.h"

// Field offsets here are FlatBuffers vtable slots. Vector fields inside
// the two optional tables are required by the reader.
namespace {
struct Unk_6899a0_Vec3 {
    f32 x, y, z;
    Unk_23c4ef0_Vec Vec() const { return {{x, y, z, 0.0f}}; }
    Unk_23c4ef0_Vec FromPairs() const {
        return {vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f})};
    }
};
PKMN_SIZE_ASSERT(Unk_6899a0_Vec3, 0xc);
PKMN_OFFSET_ASSERT(Unk_6899a0_Vec3, z, 8);

struct Unk_6899a0_Vec4 {
    f32 x, y, z, w;
};

PKMN_SIZE_ASSERT(Unk_6899a0_Vec4, 0x10);
PKMN_OFFSET_ASSERT(Unk_6899a0_Vec4, w, 0xc);

inline Unk_23c4ef0_Vec Make(f32 x, f32 y, f32 z, f32 w) {
    return {{x, y, z, w}};
}
inline bool ReadBool(const flatbuffers::Table* t, u16 slot) {
    return t->GetField<u8>(slot, 0) != 0;
}
}  // namespace

// 0x71006899a0
Unk_ed32d0_Settings Unk_6899a0(void* a0) {
    auto* table = static_cast<const flatbuffers::Table*>(a0);
    Unk_ed32d0_Settings settings;
    settings.field_0 = ReadBool(table, 0x6);
    settings.field_4 = table->GetField<f32>(0x8, 0.0f);
    settings.field_8 = table->GetField<f32>(0xa, 0.0f);
    settings.field_c = table->GetField<f32>(0xc, 0.0f);
    settings.field_10 = table->GetField<f32>(0xe, 0.0f);
    settings.field_14 = table->GetField<f32>(0x10, 0.0f);
    settings.field_18 = table->GetField<f32>(0x12, 0.0f);
    settings.field_1c = table->GetField<f32>(0x14, 0.0f);
    settings.field_20 = table->GetField<f32>(0x16, 0.0f);
    settings.field_24 = table->GetField<f32>(0x18, 0.0f);
    settings.field_28 = table->GetField<f32>(0x1a, 0.0f);
    settings.field_2c = table->GetField<f32>(0x1c, 0.0f);
    settings.field_30 = table->GetField<f32>(0x1e, 0.0f);
    settings.field_34 = table->GetField<f32>(0x20, 0.0f);
    settings.field_38 = table->GetField<f32>(0x22, 0.0f);
    settings.field_3c = table->GetField<f32>(0x24, 0.0f);
    settings.field_40 = table->GetField<f32>(0x26, 0.0f);
    settings.field_44 = table->GetField<s32>(0x28, 0);
    settings.field_48 = table->GetField<f32>(0x2a, 0.0f);
    if (const auto* v = table->GetStruct<const Unk_6899a0_Vec3*>(0x7e)) {
        settings.field_4c = v->x;
        settings.field_50 = v->y;
        settings.field_54 = v->z;
    }
    settings.field_58 = table->GetField<f32>(0x2c, 0.0f);
    settings.field_5c = table->GetField<f32>(0x2e, 0.0f);
    settings.field_60 = table->GetField<f32>(0x30, 0.0f);
    if (const auto* v = table->GetStruct<const Unk_6899a0_Vec3*>(0x80)) {
        settings.field_64 = v->x;
        settings.field_68 = v->y;
        settings.field_6c = v->z;
    }
    settings.field_70 = table->GetField<f32>(0x32, 0.0f);
    settings.field_74 = table->GetField<f32>(0x34, 0.0f);
    settings.field_78 = table->GetField<f32>(0x36, 0.0f);
    settings.field_80 = ReadBool(table, 0x82);
    settings.field_81 = ReadBool(table, 0x3a);
    settings.field_84 = table->GetField<s32>(0x3c, 0);
    settings.field_88 = table->GetField<f32>(0x3e, 0.0f);
    settings.field_8c = table->GetField<f32>(0x40, 0.0f);
    settings.field_90 = table->GetField<f32>(0x42, 0.0f);
    settings.field_94 = ReadBool(table, 0x44);
    settings.field_95 = ReadBool(table, 0x46);
    settings.field_98 = table->GetField<f32>(0x48, 0.0f);
    settings.field_9c = table->GetField<f32>(0x4a, 0.0f);
    settings.field_a0 = ReadBool(table, 0x4c);
    settings.field_a1 = ReadBool(table, 0x4e);
    settings.field_a4 = table->GetField<f32>(0x50, 0.0f);
    settings.field_a8 = table->GetField<f32>(0x52, 0.0f);
    settings.field_ac = table->GetField<f32>(0x54, 0.0f);
    settings.field_b0 = table->GetField<f32>(0x56, 0.0f);
    settings.field_b4 = table->GetField<s32>(0x58, 0);
    settings.field_b8 = ReadBool(table, 0x5a);
    settings.field_bc = table->GetField<f32>(0x5c, 0.0f);
    settings.field_c0 = table->GetField<f32>(0x5e, 0.0f);
    settings.field_c4 = table->GetField<f32>(0x60, 0.0f);
    settings.field_c8 = table->GetField<f32>(0x62, 0.0f);
    settings.field_cc = table->GetField<f32>(0x64, 0.0f);
    settings.field_d0 = table->GetField<f32>(0x66, 0.0f);
    settings.field_d4 = table->GetField<f32>(0x68, 0.0f);
    settings.field_f6 = ReadBool(table, 0x6a);
    settings.field_f8 = table->GetField<s32>(0x6c, 0);
    settings.field_fc = table->GetField<f32>(0x6e, 1.0f);
    settings.field_100 = table->GetField<f32>(0x70, 30.0f);
    settings.field_104 = table->GetField<f32>(0x72, 20.0f);
    settings.field_108 = table->GetField<f32>(0x74, 1.0f);
    settings.field_10c = table->GetField<f32>(0x76, 1.0f);
    settings.field_110 = table->GetField<f32>(0x78, 0.0f);
    settings.field_114 = table->GetField<f32>(0x7a, 0.0f);

    if (const auto* part = table->GetPointer<const flatbuffers::Table*>(0x7c)) {
        auto vec = [part](u16 slot) { return part->GetStruct<const Unk_6899a0_Vec4*>(slot); };
        settings.field_120 = Make(vec(0x4)->x, vec(0x4)->y, vec(0x4)->z, vec(0x4)->w);
        settings.field_130 = part->GetField<f32>(0x6, 0.0f);
        settings.field_134 = part->GetField<f32>(0x8, 0.0f);
        settings.field_138 = part->GetField<s32>(0xa, 0);
        settings.field_140 = Make(vec(0xc)->x, vec(0xc)->y, vec(0xc)->z, vec(0xc)->w);
        settings.field_150 = part->GetField<f32>(0xe, 0.0f);
        settings.field_154 = part->GetField<f32>(0x10, 0.0f);
        settings.field_158 = part->GetField<f32>(0x12, 0.0f);
        settings.field_15c = ReadBool(part, 0x14);
        settings.field_160 = Make(vec(0x16)->x, vec(0x16)->y, vec(0x16)->z, vec(0x16)->w);
        settings.field_170 = part->GetField<f32>(0x18, 0.0f);
        settings.field_174 = part->GetField<s32>(0x1a, 0);
        settings.field_178 = part->GetField<f32>(0x1c, 0.0f);
        settings.field_17c = part->GetField<f32>(0x1e, 0.0f);
        settings.field_180 = ReadBool(part, 0x20);
        settings.field_184 = part->GetField<f32>(0x22, 0.0f);
        settings.field_188 = part->GetField<f32>(0x24, 0.0f);
        settings.field_18c = ReadBool(part, 0x26);
        settings.field_190 = Make(vec(0x28)->x, vec(0x28)->y, vec(0x28)->z, vec(0x28)->w);
        settings.field_1a0 = part->GetField<f32>(0x2a, 0.0f);
        settings.field_1a4 = part->GetField<f32>(0x2c, 0.0f);
    }

    settings.field_1b0 = table->GetField<f32>(0x84, 0.0f);
    settings.field_1b4 = table->GetField<f32>(0x86, 0.0f);
    settings.field_1b8 = ReadBool(table, 0x88);
    settings.field_1bc = table->GetField<s32>(0x94, 1);
    settings.field_1c0 = table->GetField<f32>(0x8a, 2.0f);
    settings.field_1c4 = table->GetField<f32>(0x8c, 1.0f);
    settings.field_1c8 = table->GetField<f32>(0x8e, 0.05f);
    settings.field_1cc = table->GetField<f32>(0x90, 0.05f);
    settings.field_1d0 = table->GetField<f32>(0x96, 0.0f);
    settings.field_1d4 = table->GetField<f32>(0x98, 0.05f);
    if (const auto* v = table->GetStruct<const Unk_6899a0_Vec3*>(0x9a))
        settings.field_1e0 = v->Vec();
    settings.field_1f0 = table->GetField<f32>(0x9c, 1.0f);

    auto part1 = [table]() { return table->GetPointer<const flatbuffers::Table*>(0x92); };
    if (part1()) {
        settings.field_200.field_0 = ReadBool(part1(), 0x4);
        settings.field_200.field_4 = part1()->GetField<f32>(0x6, 1.0f);
        settings.field_200.field_10 = part1()->GetStruct<const Unk_6899a0_Vec3*>(0x8)->FromPairs();
        settings.field_200.field_20 = part1()->GetStruct<const Unk_6899a0_Vec3*>(0xa)->FromPairs();
        settings.field_200.field_30 = part1()->GetField<f32>(0xc, 1.0f);
        settings.field_200.field_34 = part1()->GetField<f32>(0xe, 0.25f);
        settings.field_200.field_38 = part1()->GetField<f32>(0x10, 1.0f);
        settings.field_200.field_3c = part1()->GetField<f32>(0x12, 1.0f);
        settings.field_200.field_40 = part1()->GetField<f32>(0x14, 1.0f);
        settings.field_200.field_44 = part1()->GetField<f32>(0x16, 0.5f);
        settings.field_200.field_50 = part1()->GetStruct<const Unk_6899a0_Vec3*>(0x18)->Vec();
        settings.field_200.field_60 = part1()->GetField<f32>(0x1a, 15.0f);
        settings.field_200.field_64 = part1()->GetField<f32>(0x1c, 0.5f);
    }

    return settings;
}
