// Scope: common
// The constructor of gflib3's drawn model (vtable 0x710239ca50). Its destructor is in
// src/unsorted/Unk_617590.cpp, and what it does with names in src/unsorted/Unk_6181a0.cpp and
// Unk_ee3500.cpp. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <atomic>
#include <cstring>
#include <iterator>
#include <vector>

#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_239c970.h"
#include "gflib3/Unk_239d4d8.h"
#include "gflib3/Unk_5e8f80.h"
#include "gflib3/Unk_613bd0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_d0c0.h"

// The model it draws, from a file.
struct Unk_6160e0_GroupItem {
    s32 field_0;  // the mesh
    s32 field_4;
};
PKMN_SIZE_ASSERT(Unk_6160e0_GroupItem, 0x8);
struct Unk_6160e0_Group {
    std::vector<Unk_6160e0_GroupItem> field_0;
    u8 _18[0x20];
};
PKMN_SIZE_ASSERT(Unk_6160e0_Group, 0x38);
struct Unk_6160e0_Material {
    Unk_5cf0f0_String field_0;  // its name
    u8 _18[0x28];
    const Unk_239d4d8_Material* field_40;  // what it's made of, in the file
    u8 _48[0x78 - 0x48];
    std::vector<Unk_5cfaf0_Name> field_78;  // its switches' names
    u8 _90[0xa8 - 0x90];
    std::vector<Unk_5cfaf0_Name> field_a8;  // its numbers' names
    u8 _c0[0xd8 - 0xc0];
    std::vector<Unk_5cfaf0_Name> field_d8;  // its colours' names
    u8 _f0[0x108 - 0xf0];
    std::vector<Unk_5cfaf0_Name> field_108;  // its flags' names
    u8 _120[0x4c0 - 0x120];
};
PKMN_SIZE_ASSERT(Unk_6160e0_Material, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_6160e0_Material, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6160e0_Material, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6160e0_Material, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_6160e0_Material, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_6160e0_Material, field_108, 0x108);
class Unk_6160e0_Model : public Unk_239a418 {
public:
    u8 _60[0x290 - 0x60];
    Unk_6160e0_Material* field_290;
    u8 _298[0x2c0 - 0x298];
    std::vector<Unk_6160e0_Group> field_2c0;
};
PKMN_SIZE_ASSERT(Unk_6160e0_Model, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_6160e0_Model, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_6160e0_Model, field_2c0, 0x2c0);

// Which of its meshes are shown.
class alignas(16) Unk_239c9d8 : public Unk_239a4c0 {
public:
    explicit Unk_239c9d8(void* model);
    ~Unk_239c9d8() override;

    u8 _58[0x1d0 - 0x58];
};
PKMN_SIZE_ASSERT(Unk_239c9d8, 0x1d0);
void Unk_615c50(void* self, u32 index, bool value, u32 channel);
void Unk_615d70(void* self, u32 index, u32 value);

class Unk_239ca40_368_Item : public Unk_239a418 {
public:
    u8 _60[0x1d8 - 0x60];
    bool field_1d8;  // whether it has changed
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_239ca40_368_Item, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239ca40_368_Item, field_1dc, 0x1dc);
struct Unk_239ca40_368 {
    std::vector<Unk_239a418_Ref<Unk_239ca40_368_Item>,
                Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239ca40_368_Item>>>
        field_0;
    u64 _30[3];
};
PKMN_SIZE_ASSERT(Unk_239ca40_368, 0x48);
// Two materials with the same number, and what they're told apart from the others by.
struct Unk_619d00 {
    u32 field_0;  // a material,
    s32 field_4;  // and where its number is
    u32 field_8;  // the other,
    s32 field_c;  // and where its own is
    s32 field_10;
};
PKMN_SIZE_ASSERT(Unk_619d00, 0x14);
// A matrix.
struct alignas(16) Unk_61a320_Item {
    Unk_61a320_Item() {}

    f32 field_0[16];
};
PKMN_SIZE_ASSERT(Unk_61a320_Item, 0x40);
// Flags, all set at first.
struct Unk_239ca40_4c8 {
    void Unk_Set(u64 flags) { field_0 |= flags; }

    u64 field_0 = 0xffffffff;
};
PKMN_SIZE_ASSERT(Unk_239ca40_4c8, 0x8);

class Unk_239ca40 : public Unk_2399d08 {
public:
    // `model` is an Unk_23c1440: the placeholder name its callers use takes a void*.
    Unk_239ca40(void* model, u32 arg);
    ~Unk_239ca40() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;
    Unk_2399d08_Matrix vf15(u32 joint) override;

    const Unk_6160e0_Material& Unk_GetMaterial(u64 i) const {
        return static_cast<const Unk_6160e0_Model*>(field_210.field_0.field_8.m_ptr)->field_290[i];
    }
    static int Unk_IndexOf(const std::vector<Unk_5cfaf0_Name>& names, const Unk_5cfaf0_Name& name) {
        auto it = std::find(names.begin(), names.end(), name);
        if (it == names.end())
            return -1;
        return static_cast<int>(std::distance(names.begin(), it));
    }
    // The index of a number of a material's, or -1.
    int Unk_FindNumber(u64 i, const Unk_5cfaf0_Name& name) const {
        return Unk_IndexOf(Unk_GetMaterial(i).field_a8, name);
    }
    // The index of a switch of a material's, or -1.
    int Unk_FindSwitch(u64 i, const Unk_5cfaf0_Name& name) const {
        return Unk_IndexOf(Unk_GetMaterial(i).field_78, name);
    }
    // The index of a colour of a material's, or -1.
    int Unk_FindColor(u64 i, const Unk_5cfaf0_Name& name) const {
        return Unk_IndexOf(Unk_GetMaterial(i).field_d8, name);
    }
    // The index of a flag of a material's, or -1.
    int Unk_FindFlag(u64 i, const Unk_5cfaf0_Name& name) const {
        return Unk_IndexOf(Unk_GetMaterial(i).field_108, name);
    }
    // Whether a material has a flag that's on.
    inline bool Unk_HasFlag(u64 i, const Unk_5cfad0_Literal& name) const {
        const int index = Unk_FindFlag(i, name.Unk_5cfad0());
        if (index < 0)
            return false;
        return Unk_GetMaterial(i).field_40->Unk_2c()->Unk_4()->Get(index)->Unk_6();
    }
    const f32& Unk_GetNumber(u64 i, int index) const {
        return field_210.field_110.at(i).field_50.at(index);
    }

    alignas(16) Unk_23c1440 field_100;
    Unk_613bd0_Slots field_210;
    Unk_239a4c0_Ref<Unk_239c970> field_350;
    Unk_239a4c0_Ref<Unk_239c6c8> field_358;  // the matrices, for the shaders
    Unk_239a4c0_Ref<Unk_239c9d8> field_360;
    std::vector<Unk_239ca40_368, Unk_2771620_Allocator<Unk_239ca40_368>> field_368;
    std::vector<Unk_619d00, Unk_2771620_Allocator<Unk_619d00>> field_398;
    Unk_239a820 field_3d0;
    std::vector<Unk_61a320_Item, Unk_2771620_Allocator<Unk_61a320_Item>> field_470;
    u8 _4a0[0x20];
    f32 field_4c0 = 0.0f;
    f32 field_4c4 = -1.0f;
    Unk_239ca40_4c8 field_4c8[4];
    Unk_Callable<> field_4f0;
};
PKMN_SIZE_ASSERT(Unk_239ca40, 0x570);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_4c4, 0x4c4);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_4f0, 0x4f0);

extern Unk_239a7d0* Unk_24ba728;
void Unk_616710(void* self, u32 count);
void Unk_616b60(void* self);
void Unk_617bc0(void* self, const u64& arg);
void Unk_61b770(void* self);

extern const Unk_5cfad0_Literal Unk_239cb70 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_239cb88 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_239cba0 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_239cbb8 __attribute__((visibility("hidden")));

// The next number that a model with one takes.
static std::atomic<u8> Unk_27772c0;

// 0x71006160e0; the callback's functions are 0x7100619940 to 0x71006199a0
Unk_239ca40::Unk_239ca40(void* model, u32 arg)
    : Unk_2399d08(5),
      field_100(*static_cast<const Unk_23c1440*>(model)),
      field_210(*static_cast<const Unk_23c1440*>(model), field_8) {
    field_350 = Unk_239a4c0_Ref<Unk_239c970>(Unk_New().Create<Unk_239c970>(field_8, &field_100));
    field_360 = Unk_239a4c0_Ref<Unk_239c9d8>(Unk_New().Create<Unk_239c9d8>(field_8, &field_100));
    if (arg != 0)
        Unk_616710(this, arg);
    Unk_617bc0(this, 8);
    Unk_616b60(this);
    const u64 count = field_210.field_110.size();
    for (u64 i = 0; count > i; ++i) {
        if (Unk_FindNumber(i, Unk_239cbb8.Unk_5cfad0()) >= 0) {
            field_4c4 = Unk_27772c0++;
            break;
        }
    }
    field_3d0.field_10 = [this]() {
        for (Unk_239ca40_368& item : field_368)
            Unk_61b770(&item);
    };
    Unk_24ba728->field_85b0.m_ptr->vf6(&field_3d0);
    const std::vector<Unk_6160e0_Group>& groups =
        static_cast<Unk_6160e0_Model*>(field_100.field_8.m_ptr)->field_2c0;
    const u64 n = groups.size();
    for (u64 i = 0; n > i; ++i) {
        const std::vector<Unk_6160e0_GroupItem>& meshes = groups[i].field_0;
        const u64 size = meshes.size();
        for (u64 j = 0; size > j; ++j) {
            const Unk_6160e0_GroupItem& mesh = meshes[j];
            Unk_615c50(field_360.Get(), mesh.field_0, j == 0, 2);
        }
        Unk_615d70(field_360.Get(), i, 0);
    }
}

// 0x7100616710
void Unk_616710(void* a0, u32 count) {
    Unk_239ca40* self = static_cast<Unk_239ca40*>(a0);
    self->field_358 = Unk_NewBuffer<Unk_2399d08_Matrix>(self->field_8, count);
    for (s32 i = 0; i < 2; ++i)
        Unk_Fill(self->field_358.Get(), i, count, Unk_ConstantAs<Unk_2399d08_Matrix>(Unk_1f07b90));
    self->field_470.resize(count);
    for (u32 i = 0; i < self->field_470.size(); i++)
        self->field_470[i] = Unk_ConstantAs<Unk_61a320_Item>(Unk_1f07b50);
    for (Unk_239ca40_368& list : self->field_368) {
        for (Unk_239a418_Ref<Unk_239ca40_368_Item>& item : list.field_0) {
            if (item.m_ptr->field_1dc != count) {
                item.m_ptr->field_1dc = count;
                item.m_ptr->field_1d8 = true;
            }
        }
    }
    self->field_4c8[3].Unk_Set(2);
}

// 0x7100616b60
void Unk_616b60(void* a0) {
    Unk_239ca40* self = static_cast<Unk_239ca40*>(a0);
    const u64 count = self->field_210.field_110.size();
    for (u64 i = 0; count > i; ++i) {
        if (!self->Unk_HasFlag(i, Unk_239cb70) || !self->Unk_HasFlag(i, Unk_239cb88))
            continue;
        const int index = self->Unk_FindNumber(i, Unk_239cba0.Unk_5cfad0());
        const f32 number = self->Unk_GetNumber(i, index);
        for (u64 j = 0; count > j; ++j) {
            if (self->Unk_HasFlag(j, Unk_239cb70) || self->Unk_HasFlag(j, Unk_239cb88))
                continue;
            const int other = self->Unk_FindNumber(j, Unk_239cba0.Unk_5cfad0());
            if (other >= 0 && number == self->Unk_GetNumber(j, other)) {
                Unk_619d00 pair;
                pair.field_0 = i;
                pair.field_4 = index;
                pair.field_8 = j;
                pair.field_c = other;
                pair.field_10 = Unk_24ba728->field_42c8.Unk_Take();
                self->field_398.push_back(pair);
                break;
            }
        }
    }
}

// A material animation track, of colours, numbers or switches. Relative changes use the file
// limits, while an absolute value replaces the number or the colour directly.
struct Unk_650d70_Track : flatbuffers::Table {
    const flatbuffers::String* Material() const {
        return GetPointer<const flatbuffers::String*>(4);
    }
    const flatbuffers::String* Name() const { return GetPointer<const flatbuffers::String*>(6); }
    // 1 for a colour, 2 for a number, 3 for a switch.
    u8 Kind() const { return GetField<u8>(0xa, 0); }
    u32 Mode() const { return GetField<u32>(8, 0); }
    const flatbuffers::Table* Values() const { return GetPointer<const flatbuffers::Table*>(0xc); }
};

// A colour of a file, or black.
static inline float32x4_t Unk_LoadColor(const Unk_239d4d8_Vector* color) {
    float32x4_t v = vdupq_n_f32(0.0f);
    if (color) {
        v = vsetq_lane_f32(color->field_0, v, 0);
        v = vsetq_lane_f32(color->field_4, v, 1);
        v = vsetq_lane_f32(color->field_8, v, 2);
    }
    return v;
}
static inline float32x4_t Unk_MakeColor(f32 x, f32 y, f32 z) {
    float32x4_t v = vdupq_n_f32(0.0f);
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    return vsetq_lane_f32(z, v, 2);
}
static inline f32 Unk_ClampNumber(f32 value, f32 low, f32 high) {
    value = value > low ? value : low;
    return value > high ? high : value;
}
static inline float32x4_t Unk_Blend(float32x4_t from, float32x4_t to, f32 t) {
    return vfmaq_n_f32(from, vsubq_f32(to, from), t);
}
// What plays a model's motions (src/unsorted/Unk_64e0a0.h).
struct Unk_64e0a0_Player {
    void Unk_SetClamped(Unk_239ca40* model,
                        s32 i,
                        int index,
                        float32x4_t color,
                        const flatbuffers::Table* values);

    u8 _0[0x10];
};
// Sets a colour, each of its parts between the file's limits.
inline void Unk_64e0a0_Player::Unk_SetClamped(Unk_239ca40* model,
                                              s32 i,
                                              int index,
                                              float32x4_t color,
                                              const flatbuffers::Table* values) {
    const f32 low = values->GetField<f32>(6, 0.0f);
    const f32 high = values->GetField<f32>(8, 0.0f);
    const f32 x = Unk_ClampNumber(vgetq_lane_f32(color, 0), low, high);
    const f32 y = Unk_ClampNumber(vgetq_lane_f32(color, 1), low, high);
    const f32 z = Unk_ClampNumber(vgetq_lane_f32(color, 2), low, high);
    vst1q_f32(model->field_210.field_110.at(i).field_80.at(index).field_0, Unk_MakeColor(x, y, z));
}

// 0x7100650820
bool Unk_650820(Unk_64e0a0_Player* player,
                Unk_239ca40* model,
                s32 i,
                const Unk_6160e0_Material* material,
                const Unk_650d70_Track* track,
                const Unk_650d70_Track* next,
                f32 t) {
    const auto* name = track->Name();
    const Unk_5cfaf0_Name key(name->c_str(), std::strlen(name->c_str()));
    const int index = model->Unk_FindColor(i, key);
    if (index == -1)
        return false;

    const float32x4_t base =
        material ? Unk_LoadColor(material->field_40->Unk_20()->Get(index)->Unk_Color())
                 : vld1q_f32(model->field_210.field_110.at(i).field_80.at(index).field_0);
    float32x4_t value = Unk_LoadColor(track->Values()->GetStruct<const Unk_239d4d8_Vector*>(4));
    if (next) {
        value = Unk_Blend(
            value, Unk_LoadColor(next->Values()->GetStruct<const Unk_239d4d8_Vector*>(4)), t);
    } else if (t > 1e-06f) {
        switch (track->Mode()) {
            case 0:
                value = Unk_Blend(value, vdupq_n_f32(0.0f), t);
                break;
            case 1:
                value = Unk_Blend(value, Unk_MakeColor(1.0f, 1.0f, 1.0f), t);
                break;
            default:
                value = Unk_Blend(value, base, t);
                break;
        }
    }
    switch (track->Mode()) {
        case 0:
            player->Unk_SetClamped(model, i, index, vaddq_f32(base, value), track->Values());
            return true;
        case 1:
            player->Unk_SetClamped(
                model, i, index,
                Unk_MakeColor(vgetq_lane_f32(base, 0) * vgetq_lane_f32(value, 0),
                              vgetq_lane_f32(base, 1) * vgetq_lane_f32(value, 1),
                              vgetq_lane_f32(base, 2) * vgetq_lane_f32(value, 2)),
                track->Values());
            return true;
        case 2:
            vst1q_f32(model->field_210.field_110.at(i).field_80.at(index).field_0, value);
            return true;
    }
    return false;
}

// 0x7100650d70
bool Unk_650d70(Unk_64e0a0_Player*,
                Unk_239ca40* model,
                s32 i,
                const Unk_6160e0_Material* material,
                const Unk_650d70_Track* track,
                const Unk_650d70_Track* next,
                f32 t) {
    const auto* name = track->Name();
    const Unk_5cfaf0_Name key(name->c_str(), std::strlen(name->c_str()));
    const int index = model->Unk_FindNumber(i, key);
    if (index == -1)
        return false;

    const f32 base = material ? material->field_40->Unk_1e()->Get(index)->Unk_Number()
                              : model->Unk_GetNumber(i, index);
    f32 value = track->Values()->GetField<f32>(4, 0.0f);
    if (next) {
        value = (1.0f - t) * value + next->Values()->GetField<f32>(4, 0.0f) * t;
    } else if (t > 1e-06f) {
        switch (track->Mode()) {
            case 0:
                value = (1.0f - t) * value;
                break;
            case 1:
                value = (1.0f - t) * value + t;
                break;
            default:
                value = (1.0f - t) * value + base * t;
                break;
        }
    }
    switch (track->Mode()) {
        case 0:
            value = base + value;
            break;
        case 1:
            value = base * value;
            break;
        case 2:
            model->field_210.field_110.at(i).field_50.at(index) = value;
            return true;
        default:
            return false;
    }
    const f32 low = track->Values()->GetField<f32>(6, 0.0f);
    const f32 high = track->Values()->GetField<f32>(8, 0.0f);
    value = low < value ? value : low;
    value = value > high ? high : value;
    model->field_210.field_110.at(i).field_50.at(index) = value;
    return true;
}

// A switch material animation track's value: 0 or 1, or -1 to leave the switch as it is.
struct Unk_651170_Value : flatbuffers::Table {
    s32 Value() const { return GetField<s32>(4, 0); }
};
static inline void Unk_SetSwitch(Unk_239ca40* model, s32 i, int index, bool value) {
    auto flag = model->field_210.field_110.at(i).field_20.at(index);
    flag = value;
}

// 0x7100651170
bool Unk_651170(Unk_64e0a0_Player*,
                Unk_239ca40* model,
                s32 i,
                const Unk_6160e0_Material* material,
                const Unk_650d70_Track* track,
                const Unk_650d70_Track* next,
                f32 t) {
    const auto* name = track->Name();
    const Unk_5cfaf0_Name key(name->c_str(), std::strlen(name->c_str()));
    const int index = model->Unk_FindSwitch(i, key);
    if (index == -1)
        return false;

    bool base;
    if (material)
        base = material->field_40->Unk_1c()->Get(index)->Unk_6();
    else
        base = model->field_210.field_110.at(i).field_20.at(index);
    s32 value = static_cast<const Unk_651170_Value*>(track->Values())->Value();
    if (next) {
        const s32 other = static_cast<const Unk_651170_Value*>(next->Values())->Value();
        value = t < 0.5f ? value : other;
    } else if (t > 0.5f) {
        value = -1;
    }
    if (value == -1) {
        Unk_SetSwitch(model, i, index, base);
        return true;
    }
    switch (track->Mode()) {
        case 0:
            Unk_SetSwitch(model, i, index, base | (value == 1));
            return true;
        case 1:
            Unk_SetSwitch(model, i, index, base & (value == 1));
            return true;
        case 2:
            Unk_SetSwitch(model, i, index, value == 1);
            return true;
    }
    return false;
}

struct Unk_64e0a0_Model;

// The motion of a model's materials.
struct Unk_64fe20_Root : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_650d70_Track>>* Tracks() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_650d70_Track>>*>(4);
    }
};

// 0x710064fe20: plays the tracks of each of the model's materials, blended with the other motion's
// when both have as many.
void Unk_64fe20(Unk_64e0a0_Player* player,
                Unk_64e0a0_Model* a1,
                const void* a2,
                const void* a3,
                bool added,
                f32 weight) {
    Unk_239ca40* model = reinterpret_cast<Unk_239ca40*>(a1);
    const Unk_64fe20_Root* root = static_cast<const Unk_64fe20_Root*>(a2);
    const Unk_64fe20_Root* other = static_cast<const Unk_64fe20_Root*>(a3);
    if (model == nullptr || root == nullptr)
        return;
    const u64 count = model->field_210.field_110.size();
    const auto* file = static_cast<const Unk_6160e0_Model*>(model->field_100.field_8.m_ptr);
    const u32 tracks = root->Tracks()->size();
    const bool both = other != nullptr && tracks == other->Tracks()->size();
    for (u64 i = 0; count > i; ++i) {
        const Unk_6160e0_Material& from = file->field_290[i];
        for (u32 j = 0; j < tracks; ++j) {
            const Unk_650d70_Track* track = root->Tracks()->Get(j);
            const char* name = track->Material()->c_str();
            if (*name != '\0' && std::strcmp(name, from.field_0.field_8) != 0)
                continue;
            const Unk_650d70_Track* next = both ? other->Tracks()->Get(j) : nullptr;
            const Unk_6160e0_Material* material = added ? nullptr : &from;
            switch (track->Kind()) {
                case 1:
                    Unk_650820(player, model, i, material, track, next, weight);
                    break;
                case 2:
                    Unk_650d70(player, model, i, material, track, next, weight);
                    break;
                case 3:
                    Unk_651170(player, model, i, material, track, next, weight);
                    break;
            }
        }
    }
}
