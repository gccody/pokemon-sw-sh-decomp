// Scope: common
// Gives a layer the projection that's turned on: the last one of those the layer keeps weak
// references to, which loses the references to those that are gone. Placeholder names: rename once
// the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// Their types' getters are out of line (0x7100603900, 0x7100603810), as in the original's TU.
class Unk_239bb58 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771e8 {
    static const Unk_239a418_Type* Unk_GetType();
};

// A projection (src/gflib3/Unk_608660.h).
class Unk_239bfa0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771e8::Unk_GetType());
        return &type;
    }

    u8 _60[0x78];
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_239bfa0, field_d8, 0xd8);

// The instance's element (src/gflib3/families/Unk_5ac520.cpp), and the reference to a handle that
// it is.
struct Unk_607340 : Unk_239a418 {};
using Unk_602f70_T = Unk_239a418_Ref2<Unk_607340>;

// What's read of a layer (src/gflib3/Unk_239bd80.h).
class Unk_239bd80 : public Unk_239bb58 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();

    u8 _60[0x80];
    std::vector<Unk_602f70_T, Unk_2771620_Allocator<Unk_602f70_T>> field_e0;
    u8 _110[0x18];
    void* field_128;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_128, 0x128);

// What a handle is to, if it's a T, without a reference of its own.
template <class T>
static inline T* Unk_ObjectOf(const Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<T>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

// Whether a projection is gone. One that isn't is kept in `active` if it's turned on.
struct Unk_604180_IsGone {
    Unk_239bfa0*& active;

    bool operator()(const Unk_602f70_T& entry) const {
        Unk_239bfa0* projection =
            Unk_ObjectOf<Unk_239bfa0>(reinterpret_cast<const Unk_239a418_Handle*>(entry.m_ptr));
        if (projection == nullptr)
            return true;
        if (projection->field_d8)
            active = projection;
        return false;
    }
};
PKMN_SIZE_ASSERT(Unk_604180_IsGone, 0x8);

void Unk_607f80(void* camera, void* projection);

struct Unk_603ba0_Node {
    u8 _0[0x290];
    Unk_239a418_Handle* field_290;
};
PKMN_OFFSET_ASSERT(Unk_603ba0_Node, field_290, 0x290);

using Unk_604180_Iterator =
    std::vector<Unk_602f70_T, Unk_2771620_Allocator<Unk_602f70_T>>::iterator;
extern template Unk_604180_Iterator std::remove_if(Unk_604180_Iterator,
                                                   Unk_604180_Iterator,
                                                   Unk_604180_IsGone);

// 0x7100603ba0
void Unk_603ba0(void* a0) {
    Unk_603ba0_Node* self = static_cast<Unk_603ba0_Node*>(a0);
    Unk_239bfa0* active = nullptr;
    Unk_239bd80* layer = Unk_ObjectOf<Unk_239bd80>(self->field_290);
    auto& entries = layer->field_e0;
    entries.erase(std::remove_if(entries.begin(), entries.end(), Unk_604180_IsGone{active}),
                  entries.end());
    if (active != nullptr) {
        Unk_607f80(layer->field_128, active);
        layer->vf15();
    }
}

// 0x7100604180
template Unk_604180_Iterator std::remove_if(Unk_604180_Iterator,
                                            Unk_604180_Iterator,
                                            Unk_604180_IsGone);
