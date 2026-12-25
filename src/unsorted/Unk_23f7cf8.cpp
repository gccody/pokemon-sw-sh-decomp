// Scope: common
#include "unsorted/Unk_23f7cf8.h"

#include <algorithm>

#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_Lock.h"

// 0x7100edeb50
template void Unk_23f4660_Deleter::operator()(Unk_23f7cf8_AlignedMap<Unk_ee0f90>*) const;
// 0x7100edec40
template void Unk_23f4660_Deleter::operator()(Unk_23f7cf8_AlignedMap<Unk_ee0ab0>*) const;
// 0x7100eded30
template void Unk_23f4660_Deleter::operator()(Unk_23f7cf8_AlignedMap<Unk_ee0410>*) const;

// Makes a map on the owner's allocator, which is read once more for the map.
template <class T>
inline std::unique_ptr<T, Unk_23f4660_Deleter> Unk_23f7cf8_New(Unk_239a418_Allocator* allocator,
                                                               const Unk_23f7cf8* self) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(typename T::allocator_type(self->field_8)),
        Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

struct Unk_23f7cf8_Is {
    const u64& key;
    bool operator()(const Unk_23f7cf8_Name& name) const { return name.field_0 == key; }
};

// The parameter's index in a material's list, -1 without it.
inline s32 Unk_23f7cf8_IndexOf(const std::vector<Unk_23f7cf8_Name>& names, const u64& key) {
    auto it = std::find_if(names.begin(), names.end(), Unk_23f7cf8_Is{key});
    return it != names.end() ? it - names.begin() : -1;
}

// Gives the parameters of one name a callable or a fixed value, and sets them.
template <class T, class V>
inline void Unk_23f7cf8_Set(Unk_23f7cf8* self,
                            T& value,
                            const Unk_add740_Callable* callable,
                            const V* fixed,
                            void (*update)(void*, void*)) {
    if (callable != nullptr)
        value.field_30.Assign(value.field_30.field_0.field_8, *callable);
    if (fixed != nullptr)
        value.field_b0 = *fixed;
    if (!self->field_18)
        update(self, &value);
}

void Unk_edd450(void*, void*);
void Unk_edd830(void*, void*);
void Unk_eddc50(void*, void*);

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
// What the model belongs to: it keeps what works on it.
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static const Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
class Unk_23982a8;
class Unk_23d7420;

// The owner's object of a type, or null (src/unsorted/Unk_59bee0.h).
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

// Makes the object that sets the values each frame.
struct Unk_New {
    Unk_239a418* Unk_edf020(void* allocator, void* model, void* self);
};
// Adds a child to an object of gflib3's.
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& child);

inline Unk_239a418_Ref<Unk_27771c8> Unk_23f7cf8_Owner(const Unk_23f7cf8_Model* model) {
    return model->field_68 != nullptr ? Unk_Lock<Unk_27771c8>(model->field_68)
                                      : Unk_239a418_Ref<Unk_27771c8>();
}

template <class T>
inline bool Unk_23f7cf8_Has(Unk_27771c8* owner) {
    return Unk_59bee0<T>(owner, {}) != nullptr;
}

// Adds a new object to the owner's children: its count is raised, then the object taken as it is.
inline void Unk_23f7cf8_Attach(Unk_239a418* owner, Unk_239a418* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    Unk_239a418_Ref<Unk_23c1b18> child;
    child.m_ptr = reinterpret_cast<Unk_23c1b18*>(object);
    Unk_5d99d0(owner, child);
}

// 0x7100eda830
Unk_23f7cf8::Unk_23f7cf8(void* allocator, void* model, u32 kind)
    : field_8(static_cast<Unk_239a418_Allocator*>(allocator)),
      field_10(static_cast<Unk_23f7cf8_Model*>(model)),
      field_18(false) {
    Unk_27771c8* owner = Unk_23f7cf8_Owner(static_cast<Unk_23f7cf8_Model*>(model)).m_ptr;
    if (kind == 1 ||
        (kind == 2 && (Unk_23f7cf8_Has<Unk_23982a8>(owner) || Unk_23f7cf8_Has<Unk_23d7420>(owner))))
        field_18 = true;
    if (field_18) {
        Unk_23f7cf8* self = this;
        Unk_239a418* object = Unk_New().Unk_edf020(allocator, &model, &self);
        Unk_23f7cf8_Attach(owner, object);
    }
}

// 0x7100ede8e0, deleting 0x7100edeb20
Unk_23f7cf8::~Unk_23f7cf8() = default;

// 0x7100edac90
void Unk_23f7cf8::Unk_edac90(const Unk_5cfaf0_Name& name,
                             const Unk_add740_Callable* callable,
                             const Unk_ee0410_Vec* fixed) {
    if (field_60 == nullptr) {
        field_60 = Unk_23f7cf8_New<Unk_23f7cf8_AlignedMap<Unk_ee0410>>(field_8, this);
    }
    auto found = field_60->find(name);
    if (found != field_60->end()) {
        Unk_23f7cf8_Set(this, found->second, callable, fixed, Unk_edd450);
        return;
    }
    Unk_ee0410& value = (*field_60)[name];
    bool any = false;
    for (u64 i = 0; field_10->field_320.size() > i; ++i) {
        s32 j = Unk_23f7cf8_IndexOf(field_10->field_218->field_290[i].field_d8, name.field_0);
        if (j >= 0) {
            value.field_0.push_back(Unk_ee06d0{static_cast<s32>(i), j});
            any = true;
        }
    }
    if (any)
        Unk_23f7cf8_Set(this, value, callable, fixed, Unk_edd450);
}

// 0x7100edb0b0
void Unk_23f7cf8::Unk_edb0b0(const Unk_5cfaf0_Name& name,
                             const Unk_add740_Callable* callable,
                             const f32* fixed) {
    if (field_40 == nullptr) {
        field_40 = Unk_23f7cf8_New<Unk_23f7cf8_AlignedMap<Unk_ee0ab0>>(field_8, this);
    }
    auto found = field_40->find(name);
    if (found != field_40->end()) {
        Unk_23f7cf8_Set(this, found->second, callable, fixed, Unk_edd830);
        return;
    }
    Unk_ee0ab0& value = (*field_40)[name];
    bool any = false;
    for (u64 i = 0; field_10->field_320.size() > i; ++i) {
        s32 j = Unk_23f7cf8_IndexOf(field_10->field_218->field_290[i].field_a8, name.field_0);
        if (j >= 0) {
            value.field_0.push_back(Unk_ee06d0{static_cast<s32>(i), j});
            any = true;
        }
    }
    if (any)
        Unk_23f7cf8_Set(this, value, callable, fixed, Unk_edd830);
}

// 0x7100edb4e0
void Unk_23f7cf8::Unk_edb4e0(const Unk_5cfaf0_Name& name,
                             const Unk_add740_Callable* callable,
                             const bool* fixed) {
    if (field_20 == nullptr) {
        field_20 = Unk_23f7cf8_New<Unk_23f7cf8_AlignedMap<Unk_ee0f90>>(field_8, this);
    }
    auto found = field_20->find(name);
    if (found != field_20->end()) {
        Unk_23f7cf8_Set(this, found->second, callable, fixed, Unk_eddc50);
        return;
    }
    Unk_ee0f90& value = (*field_20)[name];
    bool any = false;
    for (u64 i = 0; field_10->field_320.size() > i; ++i) {
        s32 j = Unk_23f7cf8_IndexOf(field_10->field_218->field_290[i].field_78, name.field_0);
        if (j >= 0) {
            value.field_0.push_back(Unk_ee06d0{static_cast<s32>(i), j});
            any = true;
        }
    }
    if (any)
        Unk_23f7cf8_Set(this, value, callable, fixed, Unk_eddc50);
}

// 0x7100edbdd0
void Unk_23f7cf8::Unk_edbdd0(const Unk_5cfaf0_Name& name) {
    if (field_80 == nullptr) {
        field_80 = Unk_23f7cf8_New<Unk_23f7cf8_Map<Unk_edf790>>(field_8, this);
    }
    u64 count = field_10->field_320.size();
    s32 n = 0;
    for (s32 i = 0; count > static_cast<u32>(i); ++i) {
        s32 j = Unk_23f7cf8_IndexOf(field_10->field_218->field_290[i].field_78, name.field_0);
        if (j != -1) {
            bool value = field_10->field_320.at(i).field_20.at(j);
            (*field_80)[name].field_0[n] = {i, j, value};
            ++n;
        }
    }
    for (; static_cast<u32>(n) < 12; ++n)
        (*field_80)[name].field_0[n] = {-1, -1, false};
}

// 0x7100edc3d0
void Unk_23f7cf8::Unk_edc3d0(const Unk_5cfaf0_Name& name) {
    if (field_a0 == nullptr) {
        field_a0 = Unk_23f7cf8_New<Unk_23f7cf8_Map<Unk_edfb60>>(field_8, this);
    }
    u64 count = field_10->field_320.size();
    s32 n = 0;
    for (s32 i = 0; count > static_cast<u32>(i); ++i) {
        s32 j = Unk_23f7cf8_IndexOf(field_10->field_218->field_290[i].field_a8, name.field_0);
        if (j != -1) {
            f32 value = field_10->field_320.at(i).field_50.at(j);
            (*field_a0)[name].field_0[n] = {i, j, value};
            ++n;
        }
    }
    for (; static_cast<u32>(n) < 12; ++n)
        (*field_a0)[name].field_0[n] = {-1, -1, 0.0f};
}

// 0x7100edc9b0
void Unk_23f7cf8::Unk_edc9b0(const Unk_5cfaf0_Name& name) {
    if (field_c0 == nullptr) {
        field_c0 = Unk_23f7cf8_New<Unk_23f7cf8_AlignedMap<Unk_edff30>>(field_8, this);
    }
    u64 count = field_10->field_320.size();
    s32 n = 0;
    for (s32 i = 0; count > static_cast<u32>(i); ++i) {
        s32 j = Unk_23f7cf8_IndexOf(field_10->field_218->field_290[i].field_d8, name.field_0);
        if (j != -1) {
            Unk_ee0410_Vec value = field_10->field_320.at(i).field_80.at(j);
            (*field_c0)[name].field_0[n] = {i, j, value};
            ++n;
        }
    }
    for (; static_cast<u32>(n) < 12; ++n)
        (*field_c0)[name].field_0[n] = {-1, -1, {}};
}
