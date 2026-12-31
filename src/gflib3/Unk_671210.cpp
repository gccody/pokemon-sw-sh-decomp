// Scope: common
// Applies a model's settings from its file to the model: which of its meshes are shown, and its
// materials' numbers. Placeholder names: rename once the classes are known.
#include <algorithm>
#include <cstdlib>
#include <vector>

#include <types.h>

#include "gflib3/Unk_23a0708.h"
#include "gflib3/Unk_5b4370.h"
#include "gflib3/Unk_Lock.h"

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};

struct Unk_614680_Self;
s32 Unk_614680(Unk_614680_Self* materials, const Unk_5b4150_Name& name);
s32 Unk_615bd0(void* meshes, void* name);
void Unk_615c50(void* meshes, u32 index, bool value, u32 channel);

namespace {

// The materials' names of numbers.
struct Material {
    u8 _0[0xa8];
    std::vector<Unk_5b4150_Name> field_a8;
    u8 _c0[0x400];
};
PKMN_SIZE_ASSERT(Material, 0x4c0);
struct Materials {
    u8 _0[0x290];
    Material* field_290;
};
PKMN_OFFSET_ASSERT(Materials, field_290, 0x290);
// And their numbers.
struct Values {
    u8 _0[0x50];
    std::vector<f32> field_50;
    u8 _68[0x60];
};
PKMN_SIZE_ASSERT(Values, 0xc8);

}  // namespace

class Unk_239ca40 {
public:
    u8 _0[0x108];
    Materials* field_108;
    u8 _110[0x210 - 0x110];
    u8 field_210[0x110];  // an Unk_614680_Self
    std::vector<Values> field_320;
    u8 _338[0x360 - 0x338];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_360, 0x360);

template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>&);

namespace {

// The file's tables.
template <class T>
struct Vector {
    u32 size() const { return field_0; }
    const T* Get(u32 i) const {
        const u8* p = reinterpret_cast<const u8*>(&field_0 + 1 + i);
        return reinterpret_cast<const T*>(p + *reinterpret_cast<const u32*>(p));
    }

    struct Iterator {
        const T* operator*() const {
            return reinterpret_cast<const T*>(field_0 + *reinterpret_cast<const u32*>(field_0));
        }
        Iterator& operator++() {
            field_0 += sizeof(u32);
            return *this;
        }
        bool operator!=(const Iterator& other) const { return field_0 != other.field_0; }

        const u8* field_0;
    };
    Iterator begin() const { return {reinterpret_cast<const u8*>(&field_0 + 1)}; }
    Iterator end() const {
        return {reinterpret_cast<const u8*>(&field_0 + 1) + field_0 * sizeof(u32)};
    }

    u32 field_0;
};

struct Shown : Unk_5b4150_Table {
    bool IsShown() const { return Get<u8>(4, 0) != 0; }
    const Unk_5b4150_String* Name() const { return GetPointer<Unk_5b4150_String>(6); }
};
struct ShownSet : Unk_5b4150_Table {
    const Vector<Shown>* List() const { return GetPointer<Vector<Shown>>(4); }
};
struct Number : Unk_5b4150_Table {
    const Unk_5b4150_String* Name() const { return GetPointer<Unk_5b4150_String>(4); }
    f32 Value() const { return Get<f32>(6, 0.0f); }
};
struct NumberSet : Unk_5b4150_Table {
    const Vector<Number>* List() const { return GetPointer<Vector<Number>>(4); }
};
struct Track : Unk_5b4150_Table {
    const Unk_5b4150_String* Name() const { return GetPointer<Unk_5b4150_String>(4); }
    const Vector<NumberSet>* Sets() const { return GetPointer<Vector<NumberSet>>(6); }
};
struct Settings : Unk_5b4150_Table {
    u8 field_4() const { return Get<u8>(4, 0); }
    const Vector<ShownSet>* ShownSets() const { return GetPointer<Vector<ShownSet>>(6); }
    u8 field_8() const { return Get<u8>(8, 0); }
    const Vector<Track>* Tracks() const { return GetPointer<Vector<Track>>(0xa); }
};
struct File : Unk_5b4150_Table {
    u32 Version() const { return Get<u32>(4, 0); }
    const Settings* GetSettings() const { return GetPointer<Settings>(0x3e); }
};

struct Self : Unk_23a0708 {
    // Which set of shown meshes is taken.
    const u32& ShownSetIndex(u8 kind) const { return kind == 1 ? field_190 : field_194; }
    // Which set of numbers a material takes.
    u32 NumberSetIndex(s32 slot) const {
        if (static_cast<u32>(slot) >= 16)
            abort();
        return field_198[slot];
    }
    const File* GetFile() const { return static_cast<const File*>(field_80.Unk_GetRoot()); }
    Unk_239a418_Ref<Unk_27771c8> Owner() const {
        Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr);
        return handle != nullptr ? Unk_Lock<Unk_27771c8>(handle) : Unk_239a418_Ref<Unk_27771c8>();
    }
};

// Where a name is in a list, or -1.
inline s32 IndexOf(const std::vector<Unk_5b4150_Name>& names, u64 hash) {
    auto it = std::find_if(names.begin(), names.end(),
                           [&](const Unk_5b4150_Name& name) { return name.field_0 == hash; });
    return it != names.end() ? static_cast<s32>(it - names.begin()) : -1;
}

}  // namespace

// 0x7100671210
void Unk_671210(Unk_23a0708* self_) {
    const Self* self = static_cast<const Self*>(self_);
    Unk_239a418_Ref<Unk_27771c8> owner = self->Owner();
    Unk_239ca40* model = Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_239ca40>());
    const File* file = self->GetFile();
    const Settings* settings = file->GetSettings();
    const u32 count = settings->ShownSets()->size();
    const u32 version = file->Version();
    bool has = count != 0;
    if (version >= 5) {
        const bool other = settings->field_8() == 1;
        has = has || other;
    }
    if (!has)
        return;
    const u32& set = self->ShownSetIndex(settings->field_4());
    if (count == 0)
        return;
    for (const Shown* shown : *settings->ShownSets()->Get(set)->List()) {
        Unk_5b4150_Name name(shown->Name()->c_str());
        const s32 mesh = Unk_615bd0(model->field_360, &name);
        if (mesh >= 0) {
            const bool isShown = shown->IsShown();
            Unk_615c50(model->field_360, mesh, isShown, 0);
        }
    }
}

// 0x7100671570
void Unk_671570(Unk_23a0708* self_) {
    const Self* self = static_cast<const Self*>(self_);
    const File* file = self->GetFile();
    if (file->Version() < 5)
        return;
    Unk_239a418_Ref<Unk_27771c8> owner = self->Owner();
    Unk_239ca40* model = Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_239ca40>());
    const Settings* settings = file->GetSettings();
    if (settings->field_8() != 2)
        return;
    const Vector<Track>* tracks = settings->Tracks();
    if (tracks == nullptr || tracks->size() == 0)
        return;
    s32 slot = 0;
    for (const Track* track : *tracks) {
        const Vector<NumberSet>* sets = track->Sets();
        if (sets->size() == 0)
            continue;
        Unk_5b4150_Name name(track->Name()->c_str());
        const s32 material = Unk_614680(reinterpret_cast<Unk_614680_Self*>(model->field_210), name);
        if (material == -1)
            continue;
        const Material& data = model->field_108->field_290[material];
        const u32 set = self->NumberSetIndex(slot);
        for (const Number* number : *sets->Get(set)->List()) {
            const s32 index =
                IndexOf(data.field_a8, Unk_5b4150_Name::Hash(number->Name()->c_str()));
            model->field_320.at(material).field_50.at(index) = number->Value();
        }
        ++slot;
    }
}
