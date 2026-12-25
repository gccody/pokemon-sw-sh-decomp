// Scope: common
// What an object asks gflib3's system for by the handles of its two items
// (+0xf0 and +0xf8): whether both have what they need, and the object that
// the system gives for one of them, shown by Unk_b46b30. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

struct Unk_b4c060;

// An object of gflib3's (Unk_b335e0's self, src/unsorted/unk_b2b110/Unk_b33500.cpp).
class Unk_b33500_Self : public Unk_239a418 {};

struct Unk_c34fc0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c34fc0_Global, field_78, 0x78);

extern Unk_c34fc0_Global* Unk_24ba5a8;

// Out of line: its x8 is the result of Unk_b56610, which it tail-calls.
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
bool Unk_b33510(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);
// What it gives is a handle's reference.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33c60(const Unk_b33500_Self* self,
                                               Unk_239a418_Ref<Unk_239a418> ref);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33a30(const Unk_b33500_Self* self,
                                               Unk_239a418_Ref<Unk_239a418> ref);
void Unk_b46b30(void* self, u32 a1);

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d6950.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d6980.
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_c34fc0_Item {
    virtual void vf0();
    virtual void vf1();
    // The item's handle.
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};

struct Unk_c34fc0_Self {
    u8 _0[0xf0];
    Unk_c34fc0_Item* field_f0;
    Unk_c34fc0_Item* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_c34fc0_Self, field_f0, 0xf0);

// Hands over what an item's handle is as the reference that the system takes.
inline Unk_239a418_Ref<Unk_239a418> Unk_TakeRef(Unk_239a418_Ref<Unk_239a418_Handle>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle.m_ptr);
}

Unk_239a418_Ref<Unk_23cf990> Unk_c350d0(void* a0, u32 a1);

// 0x7100c34fc0
bool Unk_c34fc0(void* a0) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    if (!Unk_b33510(Unk_b4c060_call(Unk_24ba5a8->field_78).m_ptr,
                    Unk_TakeRef(self->field_f0->vf2())))
        return false;
    Unk_b46b30(Unk_c350d0(self, 1).m_ptr, 1);
    return true;
}

// 0x7100c350d0
Unk_239a418_Ref<Unk_23cf990> Unk_c350d0(void* a0, u32 a1) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    switch (a1) {
        case 1:
            return Unk_LockRef<Unk_23cf990>(
                Unk_b33c60(system.m_ptr, Unk_TakeRef(self->field_f0->vf2())));
        case 2:
            return Unk_LockRef<Unk_23cf990>(
                Unk_b33c60(system.m_ptr, Unk_TakeRef(self->field_f8->vf2())));
    }
    return Unk_239a418_Ref<Unk_23cf990>();
}

// 0x7100c35470
bool Unk_c35470(void* a0) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    if (!Unk_b33510(Unk_b4c060_call(Unk_24ba5a8->field_78).m_ptr,
                    Unk_TakeRef(self->field_f8->vf2())))
        return false;
    Unk_b46b30(Unk_c350d0(self, 2).m_ptr, 1);
    return true;
}

// 0x7100c35d10
Unk_239a418_Ref<Unk_23982a8> Unk_c35d10(void* a0, u32 a1) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    switch (a1) {
        case 1:
            return Unk_LockRef<Unk_23982a8>(
                Unk_b33a30(system.m_ptr, Unk_TakeRef(self->field_f0->vf2())));
        case 2:
            return Unk_LockRef<Unk_23982a8>(
                Unk_b33a30(system.m_ptr, Unk_TakeRef(self->field_f8->vf2())));
    }
    return Unk_239a418_Ref<Unk_23982a8>();
}
