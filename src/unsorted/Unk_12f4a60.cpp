// Scope: common
//
// Requests the configuration file that goes with a model's: the same name with its own extension
// (0x71012f4a60). Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <string.h>

#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_d0c0.h"

Unk_23f4660_Name Unk_793480(void* path);
Unk_d0c0_String Unk_12f4d70(const char* a, const char* b);

template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}

// What a file lists: its data, and the file, held (as in
// src/contents/pokecamp/source/Unk_112fb90.cpp).
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* object, const u8* data);

    const void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

struct Unk_12f4a60_Self {
    u8 _0[0x160];
    Unk_5dd790_Holder field_160;
    u8 _270[0x10];
    Unk_5dd790_Holder field_280;
};
PKMN_OFFSET_ASSERT(Unk_12f4a60_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_12f4a60_Self, field_280, 0x280);

struct Unk_12f6220;
struct Unk_12f6950;
struct Unk_12f6950_arg1;
struct Unk_12f6960;
struct Unk_12f6960_arg1;
#pragma GCC visibility push(hidden)
void Unk_12f6220_call(const Unk_12f6220* self);
void Unk_12f6230_update();
void Unk_12f6950_set(const Unk_12f6950* self, Unk_12f6950_arg1* value);
void Unk_12f6960_set(const Unk_12f6960* self, Unk_12f6960_arg1* value);
#pragma GCC visibility pop

// 0x71012f4a60
void Unk_12f4a60(Unk_12f4a60_Self* self, const Unk_5cfaf0_Name* model, void* heap) {
    const char* path = model->field_8;
    const char* dot = strrchr(path, '.');
    if (!dot)
        return;
    char stem[0x100] = {};
    strncpy(stem, path, dot - path);

    const Unk_23f4660_Name name = Unk_793480(Unk_AddressOf(Unk_12f4d70(stem, ".gfbgpokecfg")));
    const Unk_5dd790_File* archive = Unk_5dd790_FileOf(self->field_280);
    if (!archive || !archive->field_170)
        return;
    Unk_5e3870 list(const_cast<Unk_5dd790_File*>(archive),
                    static_cast<const u8*>(archive->field_190));
    const Unk_5dd790_File* file = Unk_5dd790_FileOf(self->field_160);
    if (file && file->field_170) {
        Unk_5e2bc0(self->field_160.field_8.m_ptr, &self->field_160);
        self->field_160.field_8.Reset();
    }
    self->field_160.Unk_SetLoaded(Unk_add740_Callable::Unk_Of(
        self, Unk_12f6220_call, Unk_12f6230_update, Unk_12f6950_set, Unk_12f6960_set));
    Unk_5dd790_Request(self->field_160, name, heap, &list);
}

// The configuration filled in by the loaded callback, Unk_12f6220_call.
struct Unk_12f6240_Self {
    u8 _0[0x60];
    f32 field_60;
    f32 field_64;
    f32 field_68;
    f32 field_6c;
    f32 field_70;
    u8 field_74;
    f32 field_78;
    f32 field_7c;
    f32 field_80;
    Unk_5cfaf0_Name field_88;
    float32x4_t field_b0;
    f32 field_c0;
    bool field_c4;
    f32 field_c8;
    f32 field_cc;
    f32 field_d0;
    float32x4_t field_e0;
    f32 field_f0;
    f32 field_f4;
    f32 field_f8;
    f32 field_fc;
    f32 field_100;
    f32 field_104;
    float32x4_t field_110;
    f32 field_120;
    f32 field_124;
    f32 field_128;
};
PKMN_SIZE_ASSERT(Unk_12f6240_Self, 0x130);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_12f6240_Self, field_128, 0x128);

namespace {
using Table = flatbuffers::Table;
inline bool ReadBool(const Table* t, u16 slot) {
    return t->GetField<u8>(slot, 0) != 0;
}

inline float32x4_t ReadVector(const Table* t) {
    return {t->GetField<f32>(4, 0.0f), t->GetField<f32>(6, 0.0f), t->GetField<f32>(8, 0.0f), 0.0f};
}
}  // namespace

// 0x71012f6240 (Shield 0x71012f6270)
void Unk_12f6240(void* a0, void* a1) {
    auto* self = static_cast<Unk_12f6240_Self*>(a0);
    const auto* holder = static_cast<const Unk_5dd790_Holder*>(a1);
    const auto* file = Unk_5dd790_FileOf(*holder);
    const auto* table = file ? flatbuffers::GetRoot<Table>(file->field_190) : nullptr;
    self->field_60 = table->GetField<f32>(0x4, 0.0f);
    self->field_64 = table->GetField<f32>(0x6, 0.0f);
    self->field_68 = table->GetField<f32>(0x8, 0.0f);
    self->field_6c = table->GetField<f32>(0xa, 0.0f);
    self->field_70 = table->GetField<f32>(0xc, 0.0f);
    self->field_74 = table->GetField<u32>(0xe, 0);
    self->field_78 = table->GetField<f32>(0x10, 0.0f);
    self->field_7c = table->GetField<f32>(0x12, 0.0f);
    self->field_80 = table->GetField<f32>(0x14, 0.0f);

    auto part = [table]() { return table->GetPointer<const Table*>(0x16); };
    const char* text = part()->GetPointer<const flatbuffers::String*>(4)->c_str();
    Unk_5cfaf0_Name name(text, strlen(text));
    self->field_88.Unk_Take(name);
    self->field_b0 = ReadVector(part()->GetPointer<const Table*>(6));
    self->field_c0 = part()->GetField<f32>(8, 0.0f);
    self->field_c4 = ReadBool(part(), 0xa);
    self->field_c8 = part()->GetField<f32>(0xc, 0.0f);

    self->field_cc = table->GetField<f32>(0x18, 0.0f);
    self->field_d0 = table->GetField<f32>(0x1a, 0.0f);
    self->field_e0 = ReadVector(table->GetPointer<const Table*>(0x1c));
    self->field_f0 = table->GetField<f32>(0x1e, 0.0f);
    self->field_f4 = table->GetField<f32>(0x20, 0.0f);
    self->field_f8 = table->GetField<f32>(0x22, 0.0f);
    self->field_fc = table->GetField<f32>(0x24, 0.0f);
    self->field_100 = table->GetField<f32>(0x26, 0.0f);
    self->field_104 = table->GetField<f32>(0x28, 0.0f);
    self->field_110 = ReadVector(table->GetPointer<const Table*>(0x2a));
    self->field_120 = table->GetField<f32>(0x2c, 0.0f);
    self->field_124 = table->GetField<f32>(0x2e, 0.0f);
    self->field_128 = table->GetField<f32>(0x30, 0.0f);
}
