#pragma once
// Unk_23ff740, one of the mystery gift app's views (vtable 0x71023ff750,
// constructed by 0x7100f60df0), 0x690 bytes, on the views' common base
// Unk_27e15e0 (src/unsorted/Unk_f67230.h). Its type's parent is 0x71027e15d0,
// whose parent is Unk_27e15e0's: a class between the two, shared with
// Unk_23ffe00 (vtable 0x71023ffe10), isn't declared yet. Its slots 10, 11, 12,
// 15, 16, 21 and 22 (0x7100f6bd20-0x7100f6c980) are in both vtables. Its
// destructor isn't in them, though: each class releases its references
// itself, so they're declared here. Placeholder names: rename once the
// classes are known.
//
// Its slots 11 and 12 take arguments where Unk_23f4660's header declares
// none, so they're written as free functions over the object.
#include <types.h>

#include "unsorted/Unk_f67230.h"

// The type 0x71027e15d0 (also in src/unsorted/types/Unk_f673e0.cpp).
struct Unk_27e15d0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e15e0::Unk_GetType());
        return &type;
    }
};

// Unk_27e15e0's state (+0x5e0), a flag (cleared by the constructor) and a
// handle (+0x5e8).
struct Unk_23ff740_5e0 {
    u32 field_0;
    bool field_4;
    u64 field_8;
};
static_assert(sizeof(Unk_23ff740_5e0) == 0x10, "Unk_23ff740_5e0");

// claims Unk_23ff740
class Unk_23ff740 : public Unk_27e15e0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e15d0::Unk_GetType());
        return &type;
    }

    ~Unk_23ff740() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf21();
    virtual void vf22();

    // Unk_27e15e0's members from field_5e0 on, as its header doesn't declare
    // them all (its _5e4).
    Unk_23ff740_5e0& field_5e0_() { return reinterpret_cast<Unk_23ff740_5e0&>(field_5e0); }
    const Unk_23ff740_5e0& field_5e0_() const {
        return reinterpret_cast<const Unk_23ff740_5e0&>(field_5e0);
    }

    u64 field_5f0;
    u8 _5f8[0x78];
    u32 field_670;
    Unk_239a418_Ref<Unk_239a418> field_678;
    Unk_239a418_Ref<Unk_239a418> field_680;
    u8 _688[8];
};
static_assert(sizeof(Unk_23ff740) == 0x690, "Unk_23ff740");
static_assert(__builtin_offsetof(Unk_23ff740, field_5f0) == 0x5f0, "Unk_23ff740::field_5f0");
static_assert(__builtin_offsetof(Unk_23ff740, field_670) == 0x670, "Unk_23ff740::field_670");
static_assert(__builtin_offsetof(Unk_23ff740, field_678) == 0x678, "Unk_23ff740::field_678");
static_assert(__builtin_offsetof(Unk_23ff740, field_680) == 0x680, "Unk_23ff740::field_680");

// Slots 11 and 12 of the class between Unk_27e15e0 and Unk_23ff740 (the
// overrides below call them first).
void Unk_f6c620(Unk_27e15e0* self, u32 state);
void Unk_f6c6f0(Unk_27e15e0* self, u32 state);
