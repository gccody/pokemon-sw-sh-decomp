// Scope: common
// Unk_23d7ad8, a demo command (src/demo/Unk_bc27d0.cpp) on Unk_23d7e00: its
// type is Unk_23d7e00's child, and its destructor inlines Unk_23d7e00's
// (that class's vptrs stored, its reference at +0x370 dropped) after
// dropping its own reference at +0x388. D2, D0 and the thunks of the bases
// at +0x48 and +0x50 are copies of one body, as operator delete is empty.
// In the executable they come out with the vtable (0x71023d7ae8) in one TU
// with vf_type; here the destructor is the key function and vf_type is in a
// TU of its own (src/unsorted/Unk_c00180.cpp): next to Unk_23d4470's
// constructor's callers, Unk_23d4470's type getter, called once here, would
// be inlined into Unk_23d7e00's, which the original inlines into vf_type. Then two callbacks on an
// object, and the slots of the second one's std::function lambda. Placeholder names: rename once
// the classes are known.
#include <functional>

#include <types.h>

#include "unsorted/Unk_c00060.h"

// 0x7100c00060 (D2)
// 0x7100c000f0 (D0)
// 0x7100c00230, 0x7100c002c0 (thunks, +0x48)
// 0x7100c004b0, 0x7100c00540 (thunks, +0x50)
Unk_23d7ad8::~Unk_23d7ad8() {}

// 0x7100bff6e0
void Unk_23d7ad8::vf10() {}

// 0x7100c02330
bool Unk_23d7ad8::vf12() {
    return field_378;
}

// 0x7100c02340
bool Unk_23d7ad8::vf13() {
    return field_379;
}

struct Unk_b4c060;

// An object of gflib3's (Unk_b335e0's self, src/unsorted/unk_b2b110/Unk_b33500.cpp).
class Unk_b33500_Self : public Unk_239a418 {};

struct Unk_c005d0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c005d0_Global, field_78, 0x78);

extern Unk_c005d0_Global* Unk_24ba5a8;

// Out of line: its x8 is the result of Unk_b56610, which it tail-calls.
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
bool Unk_b335e0(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);

struct Unk_c005d0_0 {
    // A reference to the item, taken from the locked object: the lock is
    // dropped as it returns.
    Unk_239a418_Ref<Unk_239a418> Unk_Item() const {
        return Unk_Lock<Unk_23d9690>(field_90.m_ptr).m_ptr->field_598[field_380];
    }

    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    u8 _98[0x380 - 0x98];
    s32 field_380;
};
PKMN_OFFSET_ASSERT(Unk_c005d0_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c005d0_0, field_380, 0x380);

struct Unk_c005d0_arg0 {
    Unk_c005d0_0* field_0;
};

// 0x7100c005d0
bool Unk_c005d0(const Unk_c005d0_arg0* self) {
    Unk_c005d0_0* obj = self->field_0;
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    return Unk_b335e0(system.m_ptr, obj->Unk_Item());
}

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_619060_0;

void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
void Unk_b46790(Unk_23cf990* object, const std::function<void(Unk_619060_0*)>& callback);

class Unk_c006d0_0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf9();
    virtual void vf10();
    virtual void vf11();
};

struct Unk_c006d0_arg0 {
    Unk_c006d0_0* field_0;
};

// 0x7100c006d0
void Unk_c006d0(const Unk_c006d0_arg0* self) {
    Unk_c006d0_0* obj = self->field_0;
    obj->vf11();
    Unk_239a418_Ref<Unk_239a418_Handle> handle = obj->vf9();
    Unk_239a418_Ref<Unk_23cf990> object = handle.m_ptr != nullptr
                                              ? Unk_Lock<Unk_23cf990>(handle.m_ptr)
                                              : Unk_239a418_Ref<Unk_23cf990>();
    std::function<void(Unk_619060_0*)> callback = [](Unk_619060_0* target) {
        Unk_619060(target, false, 0);
        Unk_619060(target, false, 0x10);
    };
    Unk_b46790(object.m_ptr, callback);
}

// The lambda's std::function slots come out here, after Unk_c006d0:
// 0x7100c008a0 (deleting destructor), 0x7100c008b0, 0x7100c008e0 (clones)
// and 0x7100c00910 (call).
