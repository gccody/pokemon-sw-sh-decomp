// Scope: common
//
// The destructor of Unk_23dcdd0 (src/unsorted/Unk_23dcdd0.h), its key
// function: its vtable, its inline functions and their thunks are emitted
// here. Its vf10 (it loads its archive and its entries' files) and vf13 (it
// makes its entries' objects).
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_2771620.h"

// Load the archive and the entries' files (src/unsorted/Unk_c6cb00.cpp,
// src/unsorted/Unk_c69c40.cpp).
void Unk_c69830(Unk_23dcdd0* self, void* arg, bool flag);
void Unk_c69c40(Unk_23dcdd0* self, void* arg, bool flag);

// Makes an object for an entry, under the given one.
void* Unk_98eec0(void* tag, void* arg, void* parent);
class Unk_23c1b18 : public Unk_239a418 {};
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& object);

// The elements of field_478, by the name of their vector's reserve
// (src/unsorted/families/Unk_2771620_Vector.cpp).
struct alignas(8) Unk_c6a170 {
    u8 _0[0x8];
};
using Unk_c6a170_Vector = std::vector<Unk_c6a170, Unk_2771620_Allocator<Unk_c6a170>>;
extern template void Unk_c6a170_Vector::reserve(size_t);

inline Unk_239a418_Ref<Unk_239a418> Unk_c69f10_Make(void* arg,
                                                    Unk_239a418_Ref<Unk_239a418>& parent) {
    struct {
    } tag;
    return Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(Unk_98eec0(&tag, arg, &parent)));
}

inline Unk_239a418* Unk_c69f10_Add(Unk_239a418* self, Unk_239a418_Ref<Unk_239a418> made) {
    Unk_239a418* object = made.m_ptr;
    Unk_239a418_Ref<Unk_23c1b18> child;
    child.m_ptr = static_cast<Unk_23c1b18*>(made.Release());
    Unk_5d99d0(self, child);
    return object;
}

// The object of the first entry with that index, if one has it already.
template <class Entries>
inline Unk_239a418* Unk_c69f10_Find(const Entries& entries, s32 index) {
    if (index >= 0) {
        for (auto& entry : entries) {
            if (entry.field_170 == index)
                return reinterpret_cast<Unk_239a418*>(entry.field_10.field_110);
        }
    }
    return nullptr;
}

template <class Parts>
inline void Unk_c69f10_Tell(Parts& parts, Unk_239a418* object) {
    for (auto& part : parts)
        part->vf6(object);
}

// 0x7100c69450, 0x7100c69790 (D0), thunks 0x7100c69770/0x7100c697a0 (+0x48)
// and 0x7100c69780/0x7100c697b0 (+0x50)
Unk_23dcdd0::~Unk_23dcdd0() {}

// 0x7100c697c0
bool Unk_23dcdd0::vf10(void* arg, bool flag) {
    if (!Unk_23dc940::vf10(arg, flag))
        return false;
    Unk_c69830(this, arg, flag);
    Unk_c69c40(this, arg, flag);
    return true;
}

// 0x7100c69f10
bool Unk_23dcdd0::vf13(void* a1,
                       Unk_239a418_Ref<Unk_239a418> a2,
                       Unk_239a418_Ref<Unk_239a418> a3,
                       Unk_239a418_Ref<Unk_239a418> a4,
                       u64 a5,
                       u64 a6) {
    if (!Unk_23dc940::vf13(a1, a2, a3, a4, a5, a6))
        return false;
    if (!field_448.empty())
        reinterpret_cast<Unk_c6a170_Vector&>(field_478).reserve(vf68());
    Unk_c69f10_Tell(field_390, a2.m_ptr);
    Unk_239a418_Ref<Unk_239a418> parent = a3;
    for (Unk_23dcdd0_448& entry : field_448) {
        Unk_239a418* object = Unk_c69f10_Find(field_448, entry.field_170);
        if (object == nullptr)
            object = Unk_c69f10_Add(this, Unk_c69f10_Make(a1, parent));
        entry.field_10.field_110 = reinterpret_cast<u64>(object);
    }
    return true;
}
