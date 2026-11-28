#pragma once
// A request step on two interfaces: an abstract base, Unk_2416c58 (vtable
// 0x7102416c68: a weak reference to its target and a handle to the object it
// asks about), and the class on it, Unk_2416b58 (vtable 0x7102416b68), which
// also listens (the interface at +0x38, vtable 0x7102416be8) for whether it
// went through or an error code. Its update (vf2, Unk_10eae70.cpp) signs up
// with the network manager, asks it with the object's values and the id
// 0x1c8, and tells its target how that went; the rest is in Unk_10eb0b0.cpp.
// The simple getters are in src/unsorted/virtual/Unk_10eb0b0.cpp. The same
// shape as src/unsorted/net_request/Unk_10e3b00.cpp's step. Placeholder
// types: rename and move once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The object the step asks about: the value at +0x60 and what follows it at
// +0x68.
class Unk_2416610 : public Unk_239a418 {
public:
    u64 field_60;
    u8 field_68[1];
};
PKMN_OFFSET_ASSERT(Unk_2416610, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2416610, field_68, 0x68);

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10eb360.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

struct Unk_15bbd10_arg1;

// The interface at +0x38: what it hears (slots 3 and 12, named after the
// step's slots that override them, 12 and 13).
class Unk_10eae70_Listener {
public:
    // The other slots are named apart from the step's (none of them is
    // overridden here).
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual void Unk_vf2();
    virtual void vf12(u32 value);
    virtual void Unk_vf4();
    virtual void Unk_vf5();
    virtual void Unk_vf6();
    virtual void Unk_vf7();
    virtual void Unk_vf8();
    virtual void Unk_vf9();
    virtual void Unk_vf10();
    virtual void Unk_vf11();
    virtual void vf13(const Unk_15bbd10_arg1& value, u32 code);
    virtual void Unk_vf13();
};

// What the step tells its target when it failed: 1 and the code.
struct Unk_10eae70_Error {
    u32 field_0;
    u32 field_4;
};

// What the steps call: slot 0 when it went well, slot 1 when it didn't.
class Unk_10eae70_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_10eae70_Error error);
};

class Unk_2416c58 {
public:
    virtual ~Unk_2416c58();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    // Inline: the class's vf11 inlines it in the other file.
    virtual Unk_10eae70_Callable* vf11() {
        Unk_239a418_Handle* handle = field_18.m_ptr;
        if (handle != nullptr && handle->field_54.load() != 0)
            return field_20;
        return nullptr;
    }

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10eae70_Callable* field_20;
    // The object's handle.
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
    // What it calls when the target is gone.
    Unk_10eae70_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_2416c58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2416c58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2416c58, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2416c58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2416c58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2416c58, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2416c58, field_30, 0x30);
static_assert(sizeof(Unk_2416c58) == 0x38, "Unk_2416c58");

class Unk_2416b58 final : public Unk_2416c58, public Unk_10eae70_Listener {
public:
    ~Unk_2416b58() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10eae70_Callable* vf11() override;
    // Inline (its out-of-line copy, 0x71010eb0e0, is in
    // src/unsorted/virtual/Unk_10eb0b0.cpp): its thunk is emitted with the
    // vtable, in Unk_10eb0b0.cpp.
    void vf12(u32 value) override {
        field_42 = value == 0x1c8;
        field_14 = 2;
    }
    void vf13(const Unk_15bbd10_arg1& value, u32 code) override;

    bool field_40;
    bool field_41;
    bool field_42;
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_2416b58, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2416b58, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_2416b58, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_2416b58, field_44, 0x44);
static_assert(sizeof(Unk_2416b58) == 0x48, "Unk_2416b58");
