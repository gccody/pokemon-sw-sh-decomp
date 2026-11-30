// Scope: common
//
// The battle spot's state Unk_23ce028 (src/contents/btl_spot/source/state/
// Unk_b182f0.h): its update (vf8) and the helpers it calls, which reach the
// app's state (Unk_23cd4a8, src/contents/btl_spot/source/state/
// Unk_afb530.cpp) through the handle the state keeps at +0x68. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_136af10.h"

// The object a handle counts, as a T, or null when there's none or it isn't
// one: the handle keeps the object's interface at +0x50, which gives its type.
template <class T>
static inline T* Unk_b16c90_As(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<T*>(object);
    return nullptr;
}

// A weak reference: what a state keeps of an object, the object's handle.
struct Unk_b16c90_Weak {
    explicit Unk_b16c90_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle)
        : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// An object's weak reference (taken over from its vf2).
static inline Unk_b16c90_Weak Unk_b16c90_WeakOf(Unk_239a418* object) {
    return Unk_b16c90_Weak(object->vf2());
}

// What 0x7101052c20 gives: a pointer to its data (inside it or found
// elsewhere), or null. Returned in memory: it isn't trivial.
struct Unk_1052c20_Data {
    u8 _0[0x8];
    Unk_239a418_Ref<Unk_2432540> field_8;
    Unk_239a418_Ref<Unk_239a418_Handle> field_10;
};
PKMN_OFFSET_ASSERT(Unk_1052c20_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1052c20_Data, field_10, 0x10);

struct Unk_1052c20_Result {
    ~Unk_1052c20_Result() {}

    Unk_1052c20_Data* m_ptr;
};

struct Unk_240b460;
Unk_1052c20_Result Unk_1052c20(Unk_240b460* self);
extern Unk_240b460* Unk_27f0358;

// The app's state, as far as it's used here.
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7100ac5b50
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb660() const;
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb6e0() const;
};

// What 0x7100ac4a90 looks up: the leaf getters of
// src/unsorted/leaf/Unk_abf2c0.cpp take it as placeholder structs.
struct Unk_abf2c0;
struct Unk_abf400;
bool Unk_abf2c0_getField92(const Unk_abf2c0* self);
u32 Unk_abf400_get(Unk_abf400* self);
bool Unk_abf2d0(Unk_abf2c0* self,
                Unk_239a418_Ref<Unk_239a418_Handle> arg1,
                Unk_239a418_Ref<Unk_239a418_Handle> arg2,
                u32 arg3);
Unk_abf2c0* Unk_ac4a90(void* weak);

// What 0x7100ac4880 looks up from the app state's reference: an object
// (+0x90) whose handle leads to the object 0x7100ac4a90 looks up.
struct Unk_abc650 {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x54];
    u32 field_64;
    u8 _68[0x28];
    Unk_239a418* field_90;
};
PKMN_OFFSET_ASSERT(Unk_abc650, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abc650, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_abc650, field_90, 0x90);
Unk_abc650* Unk_ac4880(void* ref);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abc680(const Unk_abc650* self);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abcbd0(const Unk_abc650* self);

// What the battle's clients make (0x80 bytes): its constructor is
// 0x710067b990 (src/battle/battle_engine/Unk_7cca80.cpp).
struct Unk_67be60 : public Unk_239a418 {
    explicit Unk_67be60(u32 arg);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_67be60, 0x80);

// src/unsorted/leaf: getters of the Unk_2432540.
struct Unk_136b580;
struct Unk_136b590;
u8 Unk_136b580_getField105(const Unk_136b580* self);
u8 Unk_136b590_getField107(const Unk_136b590* self);

// The type 0x71027d7680 (its getter, 0x7100ab8fb0, is inlined here).
struct Unk_23c8808 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// What the app's object leads to (vtable 0x71023c8938): its getters
// (src/unsorted/leaf/Unk_ab97a0.cpp) take it as placeholder structs.
class Unk_23c8928 : public Unk_239a418 {
public:
    // Out of line here: 0x7100b186f0.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c8808::Unk_GetType());
        return &type;
    }
};

// A count, if there is one (Unk_23c8928's +0x1908).
struct Unk_b18230_Count {
    Unk_b18230_Count() : m_has(0) {}

    u8 m_has;
    u32 m_value;
};
static_assert(sizeof(Unk_b18230_Count) == 0x8, "Unk_b18230_Count");

struct Unk_aba670;
struct Unk_aba710;
struct Unk_ab9ea0;
Unk_b18230_Count Unk_aba670_getField1908(const Unk_aba670* self);
void Unk_aba710_setField1908(Unk_aba710* self, u64 value);
const u8* Unk_ab9ea0_get(const Unk_ab9ea0* self);

// The app's state: Unk_23f43c8's +0x68 is its handle.
static inline Unk_23cd4a8* Unk_b16c90_App(Unk_23ce028* self) {
    return Unk_b16c90_As<Unk_23cd4a8>(reinterpret_cast<Unk_239a418_Handle*>(self->field_68.Get()));
}

// What the app's state's third reference leads to.
static inline Unk_abc650* Unk_b16c90_Owner(Unk_23cd4a8* app) {
    Unk_239a418_Ref<Unk_239a418_Handle> ref = app->Unk_afb6e0();
    return Unk_ac4880(&ref);
}

// 0x7100b16b50
Unk_23c8928* Unk_b16b50(Unk_23ce028* self) {
    if (Unk_23cd4a8* app = Unk_b16c90_App(self)) {
        if (Unk_abc650* owner = Unk_b16c90_Owner(app)) {
            Unk_239a418_Ref<Unk_239a418_Handle> ref = Unk_abcbd0(owner);
            return Unk_b16c90_As<Unk_23c8928>(ref.Get());
        }
    }
    return nullptr;
}

// The object the app's state leads to, or null.
static inline Unk_abf2c0* Unk_b16c90_Target(Unk_abc650* owner) {
    Unk_b16c90_Weak weak = Unk_b16c90_WeakOf(owner->field_90);
    return Unk_ac4a90(&weak);
}

// 0x7100b17c40
bool Unk_b17c40(Unk_23ce028* self) {
    if (Unk_23cd4a8* app = Unk_b16c90_App(self)) {
        if (Unk_abc650* owner = Unk_b16c90_Owner(app)) {
            if (Unk_abf2c0* target = Unk_b16c90_Target(owner)) {
                Unk_239a418_Ref<Unk_239a418_Handle> ref = Unk_abc680(owner);
                if (Unk_1052c20_Data* data = Unk_1052c20(Unk_27f0358).m_ptr)
                    return Unk_abf2d0(target, data->field_10, ref, 0);
            }
        }
    }
    return false;
}

// 0x7100b17e00
bool Unk_b17e00(Unk_23ce028* self) {
    Unk_23cd4a8* app = Unk_b16c90_App(self);
    if (app == nullptr)
        return true;
    Unk_abc650* owner = Unk_b16c90_Owner(app);
    if (owner == nullptr)
        return true;
    Unk_abf2c0* target = Unk_b16c90_Target(owner);
    if (target == nullptr)
        return true;
    return Unk_abf2c0_getField92(target);
}

// 0x7100b17ef0
void Unk_b17ef0(Unk_23ce028* self) {
    Unk_23cd4a8* app = Unk_b16c90_App(self);
    if (app == nullptr)
        return;
    Unk_abc650* owner = Unk_b16c90_Owner(app);
    if (owner == nullptr)
        return;
    Unk_abf2c0* target = Unk_b16c90_Target(owner);
    if (target == nullptr)
        return;
    Unk_abf400_get(reinterpret_cast<Unk_abf400*>(target));
}

// 0x7100b17fd0
Unk_239a418_Ref<Unk_67be60> Unk_b17fd0(Unk_23ce028* self, u8* arg1, u8* arg2) {
    if (Unk_23cd4a8* app = Unk_b16c90_App(self)) {
        if (app->Unk_afb660().Get() != nullptr) {
            Unk_1052c20_Result data = Unk_1052c20(Unk_27f0358);
            if (data.m_ptr != nullptr) {
                Unk_239a418_Ref<Unk_2432540> target = data.m_ptr->field_8;
                if (Unk_23cd4a8* state = Unk_b16c90_App(self)) {
                    Unk_abc650* owner = Unk_b16c90_Owner(state);
                    Unk_2432540* object = target.Get();
                    if (owner != nullptr && object != nullptr && owner->field_8 != nullptr) {
                        Unk_239a418_Ref<Unk_67be60> made(
                            Unk_New().Create<Unk_67be60>(owner->field_8, 0xd));
                        object->Unk_136b520(made.Get());
                        *arg1 =
                            Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(object));
                        *arg2 =
                            Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(object));
                        return made;
                    }
                }
            }
        }
    }
    return Unk_239a418_Ref<Unk_67be60>();
}

// 0x7100b18230
Unk_b18230_Count Unk_b18230(Unk_23ce028* self) {
    Unk_23c8928* data = Unk_b16b50(self);
    if (data == nullptr)
        return Unk_b18230_Count();
    if (const u8* info = Unk_ab9ea0_get(reinterpret_cast<const Unk_ab9ea0*>(data))) {
        Unk_b18230_Count count = Unk_aba670_getField1908(reinterpret_cast<const Unk_aba670*>(data));
        if (count.m_has == 0)
            return Unk_b18230_Count();
        u32 mode = *reinterpret_cast<const u32*>(info + 0xad4);
        if (mode == 3 || mode == 0) {
            Unk_aba710_setField1908(reinterpret_cast<Unk_aba710*>(data),
                                    (static_cast<u64>(count.m_value + 1) << 32) | 1);
            mode = *reinterpret_cast<const u32*>(info + 0xad4);
        }
        if (mode == 4 || mode == 1)
            Unk_aba710_setField1908(reinterpret_cast<Unk_aba710*>(data), 1);
    }
    return Unk_aba670_getField1908(reinterpret_cast<const Unk_aba670*>(data));
}
