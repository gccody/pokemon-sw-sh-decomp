#pragma once
// A request step on two interfaces: an abstract base, Unk_2416318 (vtable
// 0x7102416328: a weak reference to its target and a handle to the object it
// works on), and the class on it, Unk_2416218 (vtable 0x7102416228), which
// also listens (the interface at +0x38, vtable 0x71024162a8) for how its
// request went. Its update (vf2) signs up with the network manager, asks it
// with the object's value at +0x60 and its data at +0x70, and tells its
// target how that went. The base's simple getters are in
// src/unsorted/virtual/Unk_10e4810.cpp. Placeholder types: rename and move
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The object the step works on.
class Unk_2415990 : public Unk_239a418 {
public:
    u64 field_60;
    u8 _68[0x8];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2415990, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2415990, field_70, 0x70);

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10e4ac0.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// The object of a handle that may be null.
inline Unk_239a418_Ref<Unk_2415990> Unk_10e45f0_Lock(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_2415990>(handle) : Unk_239a418_Ref<Unk_2415990>();
}

struct Unk_15bbd10_arg1;

extern u64 Unk_24ba150;
// 0x710104c0e0 (it doesn't use the object)
void Unk_104c0e0(u64 self, const Unk_15bbd10_arg1& value);
// Whether `code` is 0x15fe2d4 (an int: its callers test the whole register).
s32 Unk_1047680(u32 code);

// The interface at +0x38: what it hears (slots 3 and 12, named after the
// step's slots that override them, 12 and 13).
class Unk_10e45f0_Listener {
public:
    // The other slots are named apart from the step's (none of them is
    // overridden here).
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual void Unk_vf2();
    virtual void vf12(u32 code);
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
struct Unk_10e45f0_Error {
    u32 field_0;
    u32 field_4;
};

// What the steps call: slot 0 when it went well, slot 1 when it didn't.
class Unk_10e45f0_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_10e45f0_Error error);
};

// The network system (gflib3), and the manager it keeps at +0xb8 (what the
// step signs up with). The manager's listener functions take the interface
// as Unk_10e4280.cpp declares it: the same interface (the listener vtables
// are on 0x710240d068's).
struct Unk_6a4020;
extern Unk_6a4020* Unk_2778bf8;
class Unk_10e4280_Listener;
// 0x71006a3fa0
bool Unk_6a3fa0(Unk_6a4020* self);
// 0x71006a4020
u64 Unk_6a4020_getFieldb8(const Unk_6a4020* self);
// 0x71006a4030
bool Unk_6a4030(Unk_6a4020* self);
// 0x71006a6fa0
bool Unk_6a6fa0(u64 self, Unk_10e4280_Listener* listener);
// 0x71006a7050
void Unk_6a7050(u64 self, Unk_10e4280_Listener* listener);
// 0x71006a7400: asks the manager with a value, the object's data and a code.
bool Unk_6a7400(u64 self, u64 value, void* data, u32 code);

class Unk_2416318 {
public:
    virtual ~Unk_2416318() {}
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10e45f0_Callable* vf11() {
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
    Unk_10e45f0_Callable* field_20;
    // The object's handle.
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
    // What it calls when the target is gone.
    Unk_10e45f0_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_2416318, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2416318, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2416318, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2416318, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2416318, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2416318, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2416318, field_30, 0x30);
static_assert(sizeof(Unk_2416318) == 0x38, "Unk_2416318");

// claims Unk_2416218
class Unk_2416218 final : public Unk_2416318, public Unk_10e45f0_Listener {
public:
    bool vf2() override;
    // 0x71010e4830 (src/unsorted/net_request/Unk_10e4810.cpp)
    u32 vf3() override;
    Unk_10e45f0_Callable* vf11() override {
        Unk_10e45f0_Callable* target = Unk_2416318::vf11();
        return target != nullptr ? target : &field_30;
    }
    // 0x71010e4840 (src/unsorted/net_request/Unk_10e4810.cpp)
    void vf12(u32 code) override;
    void vf13(const Unk_15bbd10_arg1& value, u32 code) override;

    bool field_40;
    bool field_41;
    bool field_42;
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_2416218, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2416218, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_2416218, field_44, 0x44);
static_assert(sizeof(Unk_2416218) == 0x48, "Unk_2416218");
