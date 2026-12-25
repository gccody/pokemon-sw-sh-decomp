#pragma once
// The base Unk_23ea698 (src/unsorted/Unk_d4d590.cpp) and Unk_23ea798
// (src/unsorted/Unk_d4db40.cpp) share, named after its type object
// (0x71027effd0, whose getter 0x7100c657d0 is out of line). Its type's parent
// is Unk_239a418's.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// 0x71013ed240: whether the object, through its +0x50 interface, is a T.
template <class T>
bool Unk_61a530(Unk_239a498* object);

// What Unk_59bee0 looks through (src/unsorted/Unk_59bee0.h): an object on
// gflib3's object.
class Unk_27771c8 : public Unk_239a418 {};

// The object a component belongs to (Unk_27effd0::field_70): the player's
// object, for the bicycle controllers here. Only the slots they call are
// typed.
class Unk_27effd0_Owner : public Unk_27771c8 {
public:
    // The object as a T, or null when it isn't one: its type is asked through
    // its +0x50 interface, the object itself cast. Callers test the result,
    // which (unlike a cast from the interface) the compiler can't prove
    // non-null.
    template <class T>
    T* Unk_Cast() {
        return Unk_61a530<T>(this) ? static_cast<T*>(this) : nullptr;
    }

    const Unk_239a418_Type* vf_type() override;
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(const Unk_5cfaf0_Name& name, f32 value);
    virtual void vf49();
    virtual void vf50(const Unk_5cfaf0_Name& name, u32 value);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(const Unk_5cfaf0_Name& name, bool value);
    virtual void vf54(const Unk_5cfaf0_Name& name);
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62(bool value);

    u8 _60[0x7c0 - 0x60];
    // Set together around Unk_d43670 (0x7100d43670), which reads them.
    bool field_7c0;
    bool field_7c1;
};
PKMN_OFFSET_ASSERT(Unk_27effd0_Owner, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_27effd0_Owner, field_7c1, 0x7c1);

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

    const Unk_239a418_Type* vf_type() override;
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

    void Unk_SetState(u32 state) {
        field_60 = state;
        field_6a = false;
    }

    u32 field_60;
    u32 field_64;
    bool field_68;
    bool field_69;
    bool field_6a;
    Unk_27effd0_Owner* field_70;
};
static_assert(sizeof(Unk_27effd0) == 0x78, "Unk_27effd0");
PKMN_OFFSET_ASSERT(Unk_27effd0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27effd0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_27effd0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27effd0, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_27effd0, field_70, 0x70);

// The type between Unk_27effd0's and Unk_23dcb30's (0x71027f0240).
class Unk_27f0240 : public Unk_27effd0 {
public:
    Unk_27f0240() { field_70 = nullptr; }

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};

// The type between Unk_27effd0's and those of Unk_23ef868, Unk_23ea598 and
// Unk_23ea798 (0x71027da210).
class Unk_27da210 : public Unk_27effd0 {
public:
    Unk_27da210() { field_70 = nullptr; }

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};

// The class of the type 0x71027d9b90 (declared here with only what the
// controllers on it need).
class Unk_23dcb30 : public Unk_27f0240 {
public:
    Unk_23dcb30() { Unk_SetState(0); }

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27f0240::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};
