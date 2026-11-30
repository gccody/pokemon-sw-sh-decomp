// Scope: common
// Unk_23d8a10 (src/unsorted/Unk_c0aad0.h), a demo command on Unk_23d7e00:
// its destructor and slots 10 and 11 (with slot 11's std::function lambda,
// vtable 0x71023d8cb8, whose slots come out at 0x7100c0c070-0x7100c0c0e0,
// the end of the TU). As Unk_23d7ad8's (src/unsorted/Unk_c00060.cpp),
// its destructor inlines Unk_23d7e00's after dropping its own reference at
// +0x388, and D2, D0 and the thunks of the bases at +0x48 and +0x50 are
// copies of one body, as operator delete is empty. Placeholder names: rename
// once the classes are known.
#include <functional>

#include <types.h>

#include "unsorted/Unk_c0aad0.h"

// 0x7100c0af10 (D2)
// 0x7100c0afa0 (D0)
// 0x7100c0b0e0, 0x7100c0b170 (thunks, +0x48)
// 0x7100c0b360, 0x7100c0b3f0 (thunks, +0x50)
Unk_23d8a10::~Unk_23d8a10() {}

// 0x7100c0aac0
void Unk_23d8a10::vf10() {}

struct Unk_b4c060;

// An object of gflib3's (Unk_b335e0's self, src/unsorted/unk_b2b110/Unk_b33500.cpp).
class Unk_b33500_Self : public Unk_239a418 {};

struct Unk_c0aad0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c0aad0_Global, field_78, 0x78);

extern Unk_c0aad0_Global* Unk_24ba5a8;

// Out of line: its x8 is the result of Unk_b56610, which it tail-calls.
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
// What it gives is a handle's reference (the command locks it below).
Unk_239a418_Ref<Unk_239a418> Unk_b33c60(const Unk_b33500_Self* self,
                                        Unk_239a418_Ref<Unk_239a418> ref);
void Unk_b33760(const Unk_b33500_Self* self,
                Unk_239a418_Ref<Unk_239a418> ref1,
                Unk_239a418_Ref<Unk_239a418> ref2);

// Its getter is out of line (0x71005f19d0, src/gflib3/Unk_239bd80.h).
class Unk_239bd80 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027e0c00, of vtable 0x71023f78c8 (src/unsorted/types/Unk_ed2290.cpp).
class Unk_23f78b8 : public Unk_239bd80 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};

// Its getter is out of line.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_619060_0;

void Unk_6194a0(Unk_619060_0* target, u32 value);
void Unk_b46790(Unk_23cf990* object, const std::function<void(Unk_619060_0*)>& callback);
void Unk_b46e30(Unk_23cf990* object, Unk_23f78b8* target);
// An object of the command's, picked by its state from what its handle
// (+0x90) locks to.
Unk_239bd80* Unk_bd74d0(Unk_23d4470* command);

// A handle's reference, kept as an object's: taken over, not added to.
static Unk_239a418_Ref<Unk_239a418> Unk_c0aad0_TakeRef(
    Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref<Unk_239a418> ref;
    ref.m_ptr = reinterpret_cast<Unk_239a418*>(handle.Release());
    return ref;
}

// 0x7100c0aad0
void Unk_23d8a10::vf11() {
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    field_370 = Unk_b33c60(system.m_ptr, Unk_Item());
    if (Unk_23d4470_State(this) == 3) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = vf9();
        Unk_239a418_Ref<Unk_23cf990> object = handle.m_ptr != nullptr
                                                  ? Unk_Lock<Unk_23cf990>(handle.m_ptr)
                                                  : Unk_239a418_Ref<Unk_23cf990>();
        Unk_239a498& found = *Unk_bd74d0(this);
        Unk_b46e30(object.m_ptr, Unk_IsKind<Unk_23f78b8>(found.vf_type())
                                     ? &static_cast<Unk_23f78b8&>(found)
                                     : nullptr);
    } else {
        Unk_b33760(system.m_ptr, Unk_Item(), Unk_c0aad0_TakeRef(Unk_bd74d0(this)->vf2()));
    }
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(field_370.m_ptr);
    Unk_239a418_Ref<Unk_23cf990> object =
        handle != nullptr ? Unk_Lock<Unk_23cf990>(handle) : Unk_239a418_Ref<Unk_23cf990>();
    std::function<void(Unk_619060_0*)> callback = [](Unk_619060_0* target) {
        Unk_6194a0(target, 4);
    };
    Unk_b46790(object.m_ptr, callback);
}
