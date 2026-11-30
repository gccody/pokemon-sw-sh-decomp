#pragma once
// The base Unk_23ea698 (src/unsorted/Unk_d4d590.cpp) and Unk_23ea798
// (src/unsorted/Unk_d4db40.cpp) share, named after its type object
// (0x71027effd0, whose getter 0x7100c657d0 is out of line): both their
// constructors zero the same fields from +0x60 to +0x78 (and their next
// bases set the state at +0x60 again). Its type's parent is Unk_239a418's.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// 0x71013ed240: whether the object, through its +0x50 interface, is a T.
template <class T>
bool Unk_61a530(Unk_239a498* object);

// A field object the controllers hold (Unk_27effd0::field_70).
class Unk_27effd0_Object : public Unk_239a418 {
public:
    // The object as a T, or null when it isn't one: its type is asked through
    // its +0x50 interface, the object itself cast. Callers test the result,
    // which (unlike a cast from the interface) the compiler can't prove
    // non-null.
    template <class T>
    T* Unk_Cast() {
        return Unk_61a530<T>(this) ? static_cast<T*>(this) : nullptr;
    }
};

class Unk_27effd0 : public Unk_239a418 {
public:
    Unk_27effd0()
        : field_60(0),
          field_64(0),
          field_68(false),
          field_69(false),
          field_6a(false),
          field_70(nullptr) {}

    static const Unk_239a418_Type* Unk_GetType();

    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();

    u32 field_60;
    u32 field_64;
    bool field_68;
    bool field_69;
    bool field_6a;
    Unk_27effd0_Object* field_70;
};
static_assert(sizeof(Unk_27effd0) == 0x78, "Unk_27effd0");
PKMN_OFFSET_ASSERT(Unk_27effd0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27effd0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_27effd0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27effd0, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_27effd0, field_70, 0x70);
