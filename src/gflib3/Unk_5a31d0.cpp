// Scope: common
// Which parameters of a model's materials a motion leaves alone: a bit for each (Unk_2398788,
// src/gflib3/Unk_5a9a80.cpp, blends the others). Placeholder names: rename once the classes are
// known.
#define BOOST_DISABLE_ASSERTS
#include <algorithm>
#include <vector>

#include <types.h>
#include <boost/dynamic_bitset.hpp>

#include "gflib3/Unk_2398808_Owner.h"
#include "gflib3/Unk_5a31d0.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_597860.h"

struct Unk_596e70;
struct Unk_614680_Self;
struct Unk_597b50;
struct Unk_597b60;
struct Unk_597b70;
Unk_596e90* Unk_596e70_getField68Ptr(Unk_596e70* self);
u8* Unk_597b50_getField28Ptr(Unk_597b50* self);
u8* Unk_597b60_getField88Ptr(Unk_597b60* self);
u8* Unk_597b70_getFielde8Ptr(Unk_597b70* self);
bool Unk_5971f0(void* self, const u64* key);
void Unk_5a3890(void* self, u64 count);
s32 Unk_614680(Unk_614680_Self* self, const Unk_5b4150_Name& name);

typedef boost::dynamic_bitset<u8, Unk_2771620_Allocator<u8>> Unk_5a31d0_Bits;
struct Unk_5a31d0_Entry {
    Unk_5a31d0_Bits field_0;
    Unk_5a31d0_Bits field_38;
    Unk_5a31d0_Bits field_70;
};
PKMN_SIZE_ASSERT(Unk_5a31d0_Entry, 0xa8);

struct Unk_5a31d0_Self {
    u8 _0[0x10];
    std::vector<Unk_5a4a70_T, Unk_2771620_Allocator<Unk_5a4a70_T>> field_10;
    std::vector<Unk_5a4bc0_T, Unk_2771620_Allocator<Unk_5a4bc0_T>> field_40;
    std::vector<Unk_5a4d10_T, Unk_2771620_Allocator<Unk_5a4d10_T>> field_70;
    std::vector<Unk_5a31d0_Entry, Unk_2771620_Allocator<Unk_5a31d0_Entry>> field_a0;
};

static inline u32 Unk_5a31d0_Flags(const Unk_2398808_Owner* model, size_t material) {
    return model->field_320.at(material).field_20.size();
}
static inline u32 Unk_5a31d0_Numbers(const Unk_2398808_Owner* model, size_t material) {
    return model->field_320.at(material).field_50.size();
}
static inline u32 Unk_5a31d0_Colours(const Unk_2398808_Owner* model, size_t material) {
    return model->field_320.at(material).field_80.size();
}
static inline const u64* Unk_5a31d0_FlagName(const Unk_2398808_Owner* model,
                                             size_t material,
                                             size_t index) {
    return &model->field_218->field_290[material].field_78[index].field_0;
}
static inline const u64* Unk_5a31d0_NumberName(const Unk_2398808_Owner* model,
                                               size_t material,
                                               size_t index) {
    return &model->field_218->field_290[material].field_a8[index].field_0;
}
static inline const u64* Unk_5a31d0_ColourName(const Unk_2398808_Owner* model,
                                               size_t material,
                                               size_t index) {
    return &model->field_218->field_290[material].field_d8[index].field_0;
}

// 0x71005a31d0
void Unk_5a31d0(void* a0, void* a1, void* mask) {
    Unk_5a31d0_Self* self = static_cast<Unk_5a31d0_Self*>(a0);
    const Unk_2398808_Owner* model = static_cast<const Unk_2398808_Owner*>(a1);
    Unk_5a3890(&self->field_a0, model->field_320.size());
    for (size_t i = 0; self->field_a0.size() > i; ++i) {
        Unk_5a31d0_Entry& entry = self->field_a0[i];
        size_t flags = Unk_5a31d0_Flags(model, i);
        entry.field_0.resize(flags);
        entry.field_0.set();
        size_t numbers = Unk_5a31d0_Numbers(model, i);
        entry.field_38.resize(numbers);
        entry.field_38.set();
        size_t colours = Unk_5a31d0_Colours(model, i);
        entry.field_70.resize(colours);
        entry.field_70.set();
    }
    Unk_596e90* names = Unk_596e70_getField68Ptr(static_cast<Unk_596e70*>(mask));
    for (size_t i = 0; self->field_a0.size() > i; ++i) {
        Unk_5a31d0_Entry& entry = self->field_a0[i];
        Unk_597860* group =
            const_cast<Unk_597860*>(&names->Unk_597f00(model->field_320.at(i).field_0));
        u8* flags = Unk_597b50_getField28Ptr(reinterpret_cast<Unk_597b50*>(group));
        size_t flagCount = static_cast<u32>(model->field_320.at(i).field_20.size());
        for (s32 j = 0; j < flagCount; ++j) {
            if (!Unk_5971f0(flags, Unk_5a31d0_FlagName(model, i, j)))
                entry.field_0.reset(j);
        }
        u8* numbers = Unk_597b60_getField88Ptr(reinterpret_cast<Unk_597b60*>(group));
        size_t numberCount = static_cast<u32>(model->field_320.at(i).field_50.size());
        for (s32 j = 0; j < numberCount; ++j) {
            const u64* name = Unk_5a31d0_NumberName(model, i, j);
            if (!Unk_5971f0(numbers, name))
                entry.field_38.reset(j);
            if (*name == 0xfdbba233a7d0e4ed)
                entry.field_38.reset(j);
        }
        u8* colours = Unk_597b70_getFielde8Ptr(reinterpret_cast<Unk_597b70*>(group));
        size_t colourCount = static_cast<u32>(model->field_320.at(i).field_80.size());
        for (s32 j = 0; j < colourCount; ++j) {
            if (!Unk_5971f0(colours, Unk_5a31d0_ColourName(model, i, j)))
                entry.field_70.reset(j);
        }
    }
}

// The index of a name, or -1.
struct Unk_5a39b0_Equal {
    bool operator()(const Unk_5b4150_Name& name) const { return name.field_0 == field_0.field_0; }

    const Unk_5b4150_Name& field_0;
};
static inline s32 Unk_5a39b0_Find(const Unk_2771620_Array<Unk_5b4150_Name>& names,
                                  const Unk_5b4150_Name& name) {
    auto it = std::find_if(names.begin(), names.end(), Unk_5a39b0_Equal{name});
    return it != names.end() ? static_cast<s32>(it - names.begin()) : -1;
}

template <class T, class A>
static inline void Unk_5a39b0_AddTracks(
    std::vector<T, A>& items,
    const Unk_2398808_Owner* model,
    s32 material,
    const Unk_5a39b0_Vector<Unk_5a39b0_Track>* tracks,
    Unk_2771620_Array<Unk_5b4150_Name> Unk_2398808_MaterialData::* names,
    Unk_5a31d0_Bits& unused,
    void* used,
    void* smooth) {
    if (tracks == nullptr)
        return;
    for (const Unk_5a39b0_Track* track : *tracks) {
        Unk_5b4150_Name name(track->field_4()->c_str());
        s32 index = Unk_5a39b0_Find(model->field_218->field_290[material].*names, name);
        if (index < 0)
            continue;
        unused.reset(index);
        bool use = Unk_5971f0(used, &name.field_0);
        if (name.field_0 != 0xfdbba233a7d0e4ed && use) {
            s32 at = items.size();
            items.emplace_back();
            T& item = items.at(at);
            item.field_0 = track;
            item.field_8 = material;
            item.field_c = index;
            item.field_10 = model->field_320.at(material).field_0;
            item.field_30 = name;
            item.field_50 = !Unk_5971f0(smooth, &name.field_0);
        }
    }
}

// 0x71005a39b0
// NON_MATCHING: the original keeps the address of a name's handle over the call that counts it, and
// other registers for the lists and the hash
void Unk_5a39b0(void* a0, void* a1, const Unk_5a39b0_Table* table, void* a3, void* a4) {
    Unk_5a31d0_Self* self = static_cast<Unk_5a31d0_Self*>(a0);
    Unk_2398808_Owner* model = static_cast<Unk_2398808_Owner*>(a1);
    self->field_10.clear();
    self->field_40.clear();
    self->field_70.clear();
    Unk_5a31d0(self, model, a3);
    if (table == nullptr)
        return;
    const Unk_5a39b0_Materials* data = table->field_8();
    if (data == nullptr)
        return;
    auto* materials = data->field_4();
    Unk_596e90* names = Unk_596e70_getField68Ptr(static_cast<Unk_596e70*>(a3));
    Unk_596e90* smooth = Unk_596e70_getField68Ptr(static_cast<Unk_596e70*>(a4));
    s32 flagCount = 0;
    s32 numberCount = 0;
    s32 colourCount = 0;
    for (const Unk_5a39b0_Material* material : *materials) {
        auto* flags = material->field_6();
        auto* numbers = material->field_8();
        auto* colours = material->field_a();
        if (flags != nullptr)
            flagCount += flags->size();
        if (numbers != nullptr)
            numberCount += numbers->size();
        if (colours != nullptr)
            colourCount += colours->size();
    }
    self->field_10.reserve(flagCount);
    self->field_40.reserve(numberCount);
    self->field_70.reserve(colourCount);
    for (const Unk_5a39b0_Material* material : *materials) {
        Unk_5b4150_Name name(material->field_4()->c_str());
        s32 index = Unk_614680(reinterpret_cast<Unk_614680_Self*>(&model->field_210), name);
        if (index < 0)
            continue;
        Unk_597860* group = const_cast<Unk_597860*>(&names->Unk_597f00(name));
        Unk_597860* smoothGroup = const_cast<Unk_597860*>(&smooth->Unk_597f00(name));
        Unk_5a31d0_Entry& entry = self->field_a0.at(index);
        Unk_5a39b0_AddTracks(self->field_10, model, index, material->field_6(),
                             &Unk_2398808_MaterialData::field_78, entry.field_0,
                             Unk_597b50_getField28Ptr(reinterpret_cast<Unk_597b50*>(group)),
                             Unk_597b50_getField28Ptr(reinterpret_cast<Unk_597b50*>(smoothGroup)));
        Unk_5a39b0_AddTracks(self->field_40, model, index, material->field_8(),
                             &Unk_2398808_MaterialData::field_a8, entry.field_38,
                             Unk_597b60_getField88Ptr(reinterpret_cast<Unk_597b60*>(group)),
                             Unk_597b60_getField88Ptr(reinterpret_cast<Unk_597b60*>(smoothGroup)));
        Unk_5a39b0_AddTracks(self->field_70, model, index, material->field_a(),
                             &Unk_2398808_MaterialData::field_d8, entry.field_70,
                             Unk_597b70_getFielde8Ptr(reinterpret_cast<Unk_597b70*>(group)),
                             Unk_597b70_getFielde8Ptr(reinterpret_cast<Unk_597b70*>(smoothGroup)));
    }
}
