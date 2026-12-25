// Scope: common
// Two makers (Unk_New::Create instances), the destructors of two small
// classes that hold a weak reference (Unk_23d0a58, and Unk_23d09f0 on
// Unk_239a4c0, which holds one of them), the D0s of two classes on
// Unk_23cf5c8 that add nothing, and a lock of a weak handle as Unk_23d0fc8.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"

// src/unsorted/leaf/Unk_7c2d90.cpp: zeroes its two fields.
struct Unk_7c2da0 {
    u64 field_0;
    u64 field_8;
};
void Unk_7c2da0_set(Unk_7c2da0* self);

// The base of Unk_23d1660 (vtable 0x71023d0cc0, src/unsorted/virtual/
// Unk_b75450.cpp): its state at +0x60 starts at 2.
class Unk_23d0cb0 : public Unk_239a418 {
public:
    Unk_23d0cb0() : field_68(0), field_70(0), field_74(0), field_78(0), field_80(0) {
        field_60 = 2;
    }
    ~Unk_23d0cb0() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual bool vf15();
    virtual void vf16();

    u32 field_60;
    u64 field_68;
    u32 field_70;
    u8 field_74;
    u32 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23d0cb0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23d0cb0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23d0cb0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_23d0cb0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23d0cb0, field_80, 0x80);

// vtable 0x71023d1670 (its functions are at 0x7100b81000-0x7100b81810).
class Unk_23d1660 : public Unk_23d0cb0 {
public:
    Unk_23d1660() : field_88(0), field_90(0), field_98(0) {
        Unk_7c2da0_set(&field_a0);
        field_60 = 13;
    }
    ~Unk_23d1660() override;

    u64 field_88;
    u64 field_90;
    u64 field_98;
    Unk_7c2da0 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23d1660, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d1660, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_23d1660, 0xb0);

// What Unk_23d0a58 is made on: two fields. That they're a base's shows in the
// order of the stores of 0x7100b6ef40 only.
class Unk_23d0a58_Base {
public:
    virtual ~Unk_23d0a58_Base() {}

    u64 field_8 = 0;
    u64 field_10 = 0;
};

// A weak reference with two fields before it (vtable 0x71023d0a68).
class Unk_23d0a58 : public Unk_23d0a58_Base {
public:
    ~Unk_23d0a58() override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
PKMN_OFFSET_ASSERT(Unk_23d0a58, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_23d0a58, 0x20);

// A class on Unk_239a4c0 (vtable 0x71023d09f0) with an Unk_23d0a58 and a
// weak reference of its own.
class Unk_23d09f0 : public Unk_239a4c0 {
public:
    ~Unk_23d09f0() override;

    Unk_23d0a58 field_58;
    Unk_239a418_Ref<Unk_239a418_Handle> field_78;
};
PKMN_OFFSET_ASSERT(Unk_23d09f0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23d09f0, field_78, 0x78);
PKMN_SIZE_ASSERT(Unk_23d09f0, 0x80);

// A weak reference at +0x20 (vtable 0x71023cf5d8; its D2, 0x7100b3c7b0, and
// D0, 0x7100b422f0, are another TU's). Its destructor is inline: the D0s of
// the classes on it below inline it, and their D2s are its own.
class Unk_23cf5c8 {
public:
    virtual ~Unk_23cf5c8() {}

    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_239a418_Ref<Unk_239a418_Handle> field_20;
};
PKMN_OFFSET_ASSERT(Unk_23cf5c8, field_20, 0x20);

// vtable 0x71023d0a88
class Unk_23d0a78 : public Unk_23cf5c8 {
public:
    ~Unk_23d0a78() override;
};

// vtable 0x71023d0aa8
class Unk_23d0a98 : public Unk_23cf5c8 {
public:
    ~Unk_23d0a98() override;
};

// 0x7100b6ee00: the call of Unk_239a418's constructor is split on the
// allocation's null test, the null copy followed by the stores of the
// inlined constructors up to the first vtable pointer.
template Unk_23d1660* Unk_New::Create<Unk_23d1660>(Unk_239a418_Allocator*);

// 0x7100b6ef40
template Unk_23d09f0* Unk_New::Create<Unk_23d09f0>(Unk_239a418_Allocator*);

// 0x7100b6f0e0, 0x7100b6f160 (D0), thunks 0x7100b6f1e0/0x7100b6f260 (+0x48)
Unk_23d09f0::~Unk_23d09f0() {}

// 0x7100b6f2e0, 0x7100b6f330 (D0)
Unk_23d0a58::~Unk_23d0a58() {}

// 0x7100b6f380 (D0)
Unk_23d0a78::~Unk_23d0a78() {}

// 0x7100b6f3d0 (D0)
Unk_23d0a98::~Unk_23d0a98() {}

// The type getters the lock inlines, under Unk_27d8528's (out of line).
struct Unk_27d8528 {
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_27d85b8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
};

struct Unk_23d0db0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d85b8::Unk_GetType());
        return &type;
    }
};

// vtable 0x71023d0fd8 (src/unsorted/types/Unk_b76080.cpp).
class Unk_23d0fc8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23d0db0::Unk_GetType());
        return &type;
    }
};

// 0x7100b6f420
template Unk_239a418_Ref<Unk_23d0fc8> Unk_Lock<Unk_23d0fc8>(Unk_239a418_Handle*);
