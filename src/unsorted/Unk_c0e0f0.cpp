// Scope: common
// Unk_23d8e98's vf11 (the class: src/unsorted/Unk_c0caf0.h). As Unk_23d8db0's
// (src/unsorted/Unk_c0cdd0.cpp), it keeps at +0x370 what gflib3's system
// gives for its item's handle, hands the system or what that locks to its
// item and the object of its state, and sets three vectors of the object its
// key picks, by its modes (+0x3a4..+0x3ac). Then, when its entry's flag
// (+0x394) is set, it hands two more objects the system gives for its item
// the object of its state, and a value of 0.5. Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "unsorted/Unk_c0caf0.h"

struct Unk_b4c060;

// An object of gflib3's (Unk_b335e0's self, src/unsorted/unk_b2b110/Unk_b33500.cpp).
class Unk_b33500_Self : public Unk_239a418 {};

struct Unk_c0e0f0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c0e0f0_Global, field_78, 0x78);

extern Unk_c0e0f0_Global* Unk_24ba5a8;

// Out of line: its x8 is the result of Unk_b56610, which it tail-calls.
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
// What it gives is a handle's reference (the command locks it below).
Unk_239a418_Ref<Unk_239a418> Unk_b33c60(const Unk_b33500_Self* self,
                                        Unk_239a418_Ref<Unk_239a418> ref);
void Unk_b33760(const Unk_b33500_Self* self,
                Unk_239a418_Ref<Unk_239a418> ref1,
                Unk_239a418_Ref<Unk_239a418> ref2);

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// Its getter is out of line (0x71005f19d0). src/gflib3/Unk_239bd80.h has the
// class, with the getter inline.
class Unk_239bd80 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x140 - 0x60];
    u32 field_140;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_140, 0x140);

// The type 0x71027e0c00, of vtable 0x71023f78c8 (src/unsorted/types/Unk_ed2290.cpp).
class Unk_23f78b8 : public Unk_239bd80 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d6950.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    // The object as a T, or null when it isn't one: its type is asked
    // through its +0x50 interface, the object itself cast.
    template <class T>
    T* Unk_Cast() {
        return Unk_61a530<T>(this) ? static_cast<T*>(this) : nullptr;
    }
};

// The type 0x71027d69c0: its test is out of line (0x7100987040,
// src/unsorted/types/Unk_96c6c0.cpp).
class Unk_23d2018 : public Unk_23cf990 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

extern template bool Unk_61a530<Unk_23d2018>(Unk_239a498* object);

// The type 0x71027d69d0.
class Unk_23a0708 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// What Unk_6194a0 is given: an object of gflib3's.
class Unk_619060_0 : public Unk_239a418 {};

// The type 0x71027d6250.
class Unk_2399d08 : public Unk_619060_0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d6260.
class Unk_239ca40 : public Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

void Unk_6194a0(Unk_619060_0* target, u32 value);
void Unk_b46e30(Unk_23cf990* object, Unk_23f78b8* target);
// An object of the command's, picked by its state from what its handle
// (+0x90) locks to.
Unk_239bd80* Unk_bd74d0(Unk_23d4470* command);
// Handles the objects keep (+0x80, a weak reference to +0x78).
Unk_239a418_Ref<Unk_239a418> Unk_b8c930(Unk_23d2018* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b48550(Unk_23cf990* self);
// Vectors of an object, by a mode (0, 1, or -100).
float32x4_t Unk_c18e70(Unk_23a0708* self, s32 mode);
float32x4_t Unk_c18f80(Unk_23a0708* self, s32 mode);
float32x4_t Unk_c18ef0(Unk_23a0708* self, s32 mode);

// What the map at Unk_23d9690's +0xf8 holds: three vectors are set here.
// The map's __rehash is 0x7100bc7280 (src/unsorted/Unk_597350.cpp).
class Unk_bc7280 : public Unk_239a418 {
public:
    u8 _60[0x140 - 0x60];
    float32x4_t field_140;
    u8 _150[0x10];
    float32x4_t field_160;
    u8 _170[0x10];
    float32x4_t field_180;
};
PKMN_OFFSET_ASSERT(Unk_bc7280, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_bc7280, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_bc7280, field_180, 0x180);

// Its operator[] is 0x7100bc2530: as the one of +0xa0's map (0x7100bc2290),
// it sign-extends the key to hash it.
using Unk_c0e0f0_Map = Unk_2771620_Map<s32, Unk_239a418_Ref<Unk_bc7280>>;

// Unk_23d9690's map at +0xf8, which Unk_c00060.h leaves unnamed.
inline Unk_c0e0f0_Map& Unk_23d9690_MapF8(Unk_23d9690* object) {
    return *reinterpret_cast<Unk_c0e0f0_Map*>(&object->_f8[0]);
}

// The object the command's key picks in the map at +0xf8 of what its handle
// locks to, the lock dropped as it returns (as Unk_c0cdd0.cpp's).
inline Unk_bc7280* Unk_c0e0f0_Target(const Unk_23d8e98* command) {
    return Unk_23d9690_MapF8(command->Unk_Object().m_ptr)[command->Unk_Key()].m_ptr;
}

// What a handle locks to as a T, or null without one.
template <class T, class H>
inline Unk_239a418_Ref<T> Unk_c0e0f0_Lock(H* handle) {
    return handle != nullptr ? Unk_Lock<T>(reinterpret_cast<Unk_239a418_Handle*>(handle))
                             : Unk_239a418_Ref<T>();
}

// What a handle the system gives for the item locks to (vtable 0x710242eae8,
// src/unsorted/types/Unk_12f5270.cpp).
class Unk_242ead8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    u8 _60[0x390 - 0x60];
    bool field_390;
};
PKMN_OFFSET_ASSERT(Unk_242ead8, field_390, 0x390);

// The other one (the type 0x71027d6980), whose +0x40c the leaf
// Unk_59a4f0_setField40c sets.
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_59a4f0;
void Unk_59a4f0_setField40c(Unk_59a4f0* self, f32 value);

// Handles the system gives for a reference (as Unk_b33c60).
Unk_239a418_Ref<Unk_239a418> Unk_b33bf0(const Unk_b33500_Self* self,
                                        Unk_239a418_Ref<Unk_239a418> ref);
Unk_239a418_Ref<Unk_239a418> Unk_b33a30(const Unk_b33500_Self* self,
                                        Unk_239a418_Ref<Unk_239a418> ref);
// Hand the object the command's object and a value of it (its +0x140).
void Unk_12f2b90(Unk_242ead8* self, Unk_239a418_Ref<Unk_239bd80> object, u32 value);
void Unk_12f2c40(Unk_242ead8* self, Unk_239a418_Ref<Unk_23f78b8> object, u32 value);

// 0x7100c0e0f0
void Unk_23d8e98::vf11() {
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    field_370 = Unk_b33c60(system.m_ptr, Unk_23d8db0_TakeRef(Unk_Item().m_ptr->vf2()));
    if (Unk_23d4470_State(this) == 3) {
        Unk_239a418_Ref<Unk_239a418_Handle> handle = vf9();
        Unk_239a418_Ref<Unk_23cf990> object = Unk_c0e0f0_Lock<Unk_23cf990>(handle.m_ptr);
        Unk_239a498& found = *Unk_bd74d0(this);
        Unk_b46e30(object.m_ptr, Unk_IsKind<Unk_23f78b8>(found.vf_type())
                                     ? &static_cast<Unk_23f78b8&>(found)
                                     : nullptr);
    } else {
        Unk_b33760(system.m_ptr, Unk_23d8db0_TakeRef(Unk_Item().m_ptr->vf2()),
                   Unk_23d8db0_TakeRef(Unk_bd74d0(this)->vf2()));
    }
    Unk_239a418_Ref<Unk_23d2018> target(
        Unk_c0e0f0_Lock<Unk_23cf990>(field_370.m_ptr).m_ptr->Unk_Cast<Unk_23d2018>());
    Unk_239a418_Ref<Unk_239a418> weak = Unk_b8c930(target.m_ptr);
    Unk_bc7280* item = Unk_c0e0f0_Target(this);
    item->field_140 = Unk_c18e70(Unk_DynamicCast<Unk_23a0708>(Unk_HandleObject(weak)), field_3a4);
    item = Unk_c0e0f0_Target(this);
    item->field_160 = Unk_c18f80(Unk_DynamicCast<Unk_23a0708>(Unk_HandleObject(weak)), field_3a8);
    item = Unk_c0e0f0_Target(this);
    item->field_180 = Unk_c18ef0(Unk_DynamicCast<Unk_23a0708>(Unk_HandleObject(weak)), field_3ac);
    Unk_6194a0(Unk_c0e0f0_Lock<Unk_239ca40>(
                   Unk_b48550(Unk_c0e0f0_Lock<Unk_23cf990>(field_370.m_ptr).m_ptr).m_ptr)
                   .m_ptr,
               6);
    if (field_380.field_14 != 0) {
        Unk_239a418_Ref<Unk_242ead8> object = Unk_c0e0f0_Lock<Unk_242ead8>(
            Unk_b33bf0(system.m_ptr, Unk_23d8db0_TakeRef(Unk_Item().m_ptr->vf2())).m_ptr);
        if (Unk_23d4470_State(this) == 3) {
            Unk_239a498& found = *Unk_bd74d0(this);
            Unk_12f2c40(object.m_ptr,
                        Unk_239a418_Ref<Unk_23f78b8>(Unk_IsKind<Unk_23f78b8>(found.vf_type())
                                                         ? &static_cast<Unk_23f78b8&>(found)
                                                         : nullptr),
                        Unk_bd74d0(this)->field_140);
        } else {
            Unk_12f2b90(object.m_ptr, Unk_239a418_Ref<Unk_239bd80>(Unk_bd74d0(this)),
                        Unk_bd74d0(this)->field_140);
        }
        object.m_ptr->field_390 = false;
        Unk_239a418_Ref<Unk_23982a8> model = Unk_c0e0f0_Lock<Unk_23982a8>(
            Unk_b33a30(system.m_ptr, Unk_23d8db0_TakeRef(Unk_Item().m_ptr->vf2())).m_ptr);
        if (model.m_ptr != nullptr) {
            Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(model.m_ptr), 0.5f);
        }
    }
}
