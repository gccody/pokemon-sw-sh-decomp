// Scope: common
// Unk_2398788 (vtable 0x7102398798): the parameters of a model's materials, blended. Placeholder
// names: rename once the classes are known.
#include "gflib3/Unk_2398480.h"
#include "gflib3/Unk_2398808_Owner.h"
#include "unsorted/Unk_597860.h"

struct Unk_596e70;
struct Unk_597b50;
struct Unk_597b60;
struct Unk_597b70;
Unk_596e90* Unk_596e70_getField68Ptr(Unk_596e70* self);
u8* Unk_597b50_getField28Ptr(Unk_597b50* self);
u8* Unk_597b60_getField88Ptr(Unk_597b60* self);
u8* Unk_597b70_getFielde8Ptr(Unk_597b70* self);
bool Unk_5971f0(void* self, const u64* key);
void Unk_5a9ce0(void* self, u64 count);

// A material's flags, numbers and colours.
struct Unk_2398788_Entry {
    Unk_2398480_Values<Unk_5ab480> field_0;
    Unk_2398480_Values<Unk_5ab480> field_38;
    Unk_2398480_Values<Unk_5ab4c0> field_70;
};
PKMN_SIZE_ASSERT(Unk_2398788_Entry, 0xa8);

class Unk_2398788 : public Unk_2398480 {
public:
    explicit Unk_2398788(Unk_2398808_Owner* model);
    ~Unk_2398788() override;
    void vf2(Unk_2398808_Owner* model, void* mask) override;
    void vf3(Unk_2398808_Owner* model, const Unk_59f2f0* motion, f32 weight) override;
    void vf4(Unk_2398808_Owner* model, f32 t) override;
    void vf5(Unk_2398808_Owner* model, Unk_596e80* mask) override;

    std::vector<Unk_2398788_Entry, Unk_2771620_Allocator<Unk_2398788_Entry>> field_8;
};

static inline Unk_2398808_Material& Unk_5a9a80_Material(Unk_2398808_Owner* model, s32 index) {
    return model->field_320.at(index);
}

// 0x71005a9a80
Unk_2398788::Unk_2398788(Unk_2398808_Owner* model) {
    Unk_5a9ce0(&field_8, model->field_320.size());
    for (u32 i = 0; i < field_8.size(); ++i) {
        Unk_2398788_Entry& entry = field_8[i];
        size_t flags = static_cast<u32>(Unk_5a9a80_Material(model, i).field_20.size());
        entry.field_0.field_8.resize(flags);
        size_t numbers = static_cast<u32>(Unk_5a9a80_Material(model, i).field_50.size());
        entry.field_38.field_8.resize(numbers);
        size_t colours = static_cast<u32>(Unk_5a9a80_Material(model, i).field_80.size());
        entry.field_70.field_8.resize(colours);
    }
}

static inline Unk_5ab480 Unk_5a9e00_Clear() {
    return {1, 0.0f, 0.0f};
}

// 0x71005a9e00
void Unk_2398788::vf2(Unk_2398808_Owner* model, void* mask) {
    Unk_596e90* names = Unk_596e70_getField68Ptr(static_cast<Unk_596e70*>(mask));
    for (u32 i = 0; i < field_8.size(); ++i) {
        s32 index = i;
        Unk_2398788_Entry& entry = field_8[i];
        const Unk_597860& group = names->Unk_597f00(model->field_320.at(index).field_0);
        entry.field_0.field_0 = false;
        for (u32 j = 0; j < entry.field_0.Size(); ++j)
            entry.field_0.At(j) = Unk_5a9e00_Clear();
        entry.field_38.field_0 = false;
        for (u32 j = 0; j < entry.field_38.Size(); ++j) {
            const u64* name =
                &model->field_218->field_290[index].field_a8[static_cast<s32>(j)].field_0;
            bool found = Unk_5971f0(Unk_597b60_getField88Ptr(reinterpret_cast<Unk_597b60*>(
                                        const_cast<Unk_597860*>(&group))),
                                    name);
            entry.field_38.At(j) = {!found, 0.0f, 0.0f};
        }
        entry.field_70.field_0 = false;
        for (u32 j = 0; j < entry.field_70.Size(); ++j) {
            const u64* name =
                &model->field_218->field_290[index].field_d8[static_cast<s32>(j)].field_0;
            bool found = Unk_5971f0(Unk_597b70_getFielde8Ptr(reinterpret_cast<Unk_597b70*>(
                                        const_cast<Unk_597860*>(&group))),
                                    name);
            Unk_5ab4c0& value = entry.field_70.At(j);
            value.field_0 = !found;
            value.field_4 = 0.0f;
            value.field_10 = vdupq_n_f32(0.0f);
        }
    }
}

// 0x71005aa0f0
void Unk_2398788::vf4(Unk_2398808_Owner* model, f32 t) {
    if (t >= 0.999999f)
        return;
    f32 weight = 1.0f - t;
    for (u32 i = 0; i < field_8.size(); ++i) {
        s32 index = i;
        Unk_2398788_Entry& entry = field_8[i];
        for (u32 j = 0; j < entry.field_0.Size(); ++j) {
            Unk_5ab480& blend = entry.field_0.At(j);
            if (!(blend.field_4 > 0.0f))
                continue;
            f32 value = model->field_320.at(index).field_20.at(static_cast<s32>(j)) ? 1.0f : 0.0f;
            (blend.*Unk_2398678[blend.field_0])(weight, &value);
        }
        for (u32 j = 0; j < entry.field_38.Size(); ++j) {
            Unk_5ab480& blend = entry.field_38.At(j);
            if (!(blend.field_4 > 0.0f))
                continue;
            f32 value = model->field_320.at(index).field_50.at(static_cast<s32>(j));
            (blend.*Unk_2398678[blend.field_0])(weight, &value);
        }
        for (u32 j = 0; j < entry.field_70.Size(); ++j) {
            Unk_5ab4c0& blend = entry.field_70.At(j);
            if (!(blend.field_4 > 0.0f))
                continue;
            float32x4_t value = model->field_320.at(index).field_80.at(static_cast<s32>(j));
            (blend.*Unk_2398698[blend.field_0])(weight, &value);
        }
    }
}

// A material's number and colour of the model's file: what they're called, and their defaults.
static inline const u64* Unk_5aa4a0_NumberName(const Unk_2398808_Owner* model,
                                               s32 material,
                                               s32 index) {
    s64 at = index;
    const Unk_2398808_MaterialData* materials = model->field_218->field_290;
    return &materials[material].field_a8[at].field_0;
}
static inline const u64* Unk_5aa4a0_ColourName(const Unk_2398808_Owner* model,
                                               s32 material,
                                               s32 index) {
    return &model->field_218->field_290[material].field_d8[index].field_0;
}
static inline f32 Unk_5aa4a0_Number(const Unk_2398808_Owner* model, s32 material, u32 index) {
    return model->field_218->field_290[material].field_40->field_1e()->Get(index)->field_6();
}
static inline const f32* Unk_5aa4a0_Colour(const Unk_2398808_Owner* model,
                                           s32 material,
                                           u32 index) {
    return model->field_218->field_290[material].field_40->field_20()->Get(index)->field_6();
}

// 0x71005aa4a0
void Unk_2398788::vf5(Unk_2398808_Owner* model, Unk_596e80* mask) {
    Unk_596e90* names = Unk_596e70_getField68Ptr(reinterpret_cast<Unk_596e70*>(mask));
    for (u32 i = 0; i < field_8.size(); ++i) {
        Unk_2398788_Entry& entry = field_8[i];
        if (!entry.field_0.field_0 && !entry.field_38.field_0 && !entry.field_70.field_0)
            continue;
        s32 index = i;
        const Unk_597860& group = names->Unk_597f00(model->field_320.at(index).field_0);
        if (entry.field_0.field_0) {
            for (u32 j = 0; j < entry.field_0.Size(); ++j) {
                s32 at = j;
                const u64* name = &model->field_218->field_290[index].field_78[at].field_0;
                if (!Unk_5971f0(Unk_597b50_getField28Ptr(
                                    reinterpret_cast<Unk_597b50*>(const_cast<Unk_597860*>(&group))),
                                name))
                    continue;
                bool value;
                if (entry.field_0.At(j).field_4 > 0.0f)
                    value = entry.field_0.At(j).field_8 > 0.5f;
                else
                    value =
                        model->field_218->field_290[index].field_40->field_1c()->Get(j)->field_6();
                model->field_320.at(index).field_20.at(at) = value;
            }
        }
        if (entry.field_38.field_0) {
            for (u32 j = 0; j < entry.field_38.Size(); ++j) {
                const u64* name = Unk_5aa4a0_NumberName(model, index, j);
                if (!Unk_5971f0(Unk_597b60_getField88Ptr(
                                    reinterpret_cast<Unk_597b60*>(const_cast<Unk_597860*>(&group))),
                                name))
                    continue;
                if (*name == 0xfdbba233a7d0e4ed)
                    continue;
                f32 value;
                if (entry.field_38.At(j).field_4 > 0.0f)
                    value = entry.field_38.At(j).field_8;
                else
                    value = Unk_5aa4a0_Number(model, index, j);
                model->field_320.at(index).field_50.at(static_cast<s32>(j)) = value;
            }
        }
        if (entry.field_70.field_0) {
            for (u32 j = 0; j < entry.field_70.Size(); ++j) {
                const u64* name = Unk_5aa4a0_ColourName(model, index, j);
                if (!Unk_5971f0(Unk_597b70_getFielde8Ptr(
                                    reinterpret_cast<Unk_597b70*>(const_cast<Unk_597860*>(&group))),
                                name))
                    continue;
                float32x4_t value;
                if (entry.field_70.At(j).field_4 > 0.0f) {
                    value = entry.field_70.At(j).field_10;
                } else {
                    const f32* colour = Unk_5aa4a0_Colour(model, index, j);
                    value = {colour[0], colour[1], colour[2], 0.0f};
                }
                model->field_320.at(index).field_80.at(static_cast<s32>(j)) = value;
            }
        }
    }
}
