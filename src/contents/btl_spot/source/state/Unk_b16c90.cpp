// Scope: common
//
// The battle spot's state Unk_23ce028 (src/contents/btl_spot/source/state/
// Unk_b182f0.h): its update (vf8) and the helpers it calls, which reach the
// app's state (Unk_23cd4a8, src/contents/btl_spot/source/state/
// Unk_afb530.cpp) through the handle the state keeps at +0x68. Placeholder
// names: rename once the classes are known.
#include <bitset>
#include <new>

#include <nn/os.h>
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

// What the app state's second reference holds (0x7100afb660 gives it): where
// the state leaves what it made, and two flags with it.
class Unk_afb660_Object;

// The app's state, as far as it's used here.
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7100ac5b50
    Unk_239a418_Ref<Unk_afb660_Object> Unk_afb660() const;
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb6e0() const;
    void Unk_afb780(const char* name);
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb840();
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
                bool arg3);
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

class Unk_afb660_Object : public Unk_239a418 {
public:
    u8 _60[0x13a0];
    Unk_239a418_Ref<Unk_67be60> field_1400;
    u8 field_1408;
    u8 field_1409;
};
PKMN_OFFSET_ASSERT(Unk_afb660_Object, field_1400, 0x1400);
PKMN_OFFSET_ASSERT(Unk_afb660_Object, field_1409, 0x1409);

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

// vf8's callables: an invoker, what disposes of the storage, and what copies
// and moves it, each a function of its own (src/unsorted/leaf/Unk_b18c80.cpp,
// src/contents/btl_spot/source/state/Unk_b18470.cpp), on the state and its
// handle (Unk_b16c90_Capture). In the original they are this TU's own (its
// lambdas), so their addresses aren't loaded through the GOT: hidden.
struct Unk_b18c50;
struct Unk_b18c80;
struct Unk_b18cc0;
struct Unk_b18cc0_arg1;
struct Unk_b18cf0;
struct Unk_b18cf0_arg1;
void Unk_b18c50_call(const Unk_b18c50* self) __attribute__((visibility("hidden")));
void Unk_b18c80_call(Unk_b18c80* self) __attribute__((visibility("hidden")));
void Unk_b18cc0_call(const Unk_b18cc0* self, Unk_b18cc0_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_b18cf0_call(const Unk_b18cf0* self, Unk_b18cf0_arg1* to)
    __attribute__((visibility("hidden")));
struct Unk_b18d20;
struct Unk_b18d50;
struct Unk_b18d90;
struct Unk_b18d90_arg1;
struct Unk_b18dc0;
struct Unk_b18dc0_arg1;
void Unk_b18d20_call(const Unk_b18d20* self) __attribute__((visibility("hidden")));
void Unk_b18d50_call(Unk_b18d50* self) __attribute__((visibility("hidden")));
void Unk_b18d90_call(const Unk_b18d90* self, Unk_b18d90_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_b18dc0_call(const Unk_b18dc0* self, Unk_b18dc0_arg1* to)
    __attribute__((visibility("hidden")));
struct Unk_b18df0;
struct Unk_b18e30;
struct Unk_b18e70;
struct Unk_b18e70_arg1;
struct Unk_b18ea0;
struct Unk_b18ea0_arg1;
void Unk_b18df0_call(const Unk_b18df0* self, bool* arg) __attribute__((visibility("hidden")));
void Unk_b18e30_call(Unk_b18e30* self) __attribute__((visibility("hidden")));
void Unk_b18e70_call(const Unk_b18e70* self, Unk_b18e70_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_b18ea0_call(const Unk_b18ea0* self, Unk_b18ea0_arg1* to)
    __attribute__((visibility("hidden")));
struct Unk_b18ed0;
struct Unk_b18f00;
struct Unk_b18f40;
struct Unk_b18f40_arg1;
struct Unk_b18f70;
struct Unk_b18f70_arg1;
void Unk_b18ed0_call(const Unk_b18ed0* self) __attribute__((visibility("hidden")));
void Unk_b18f00_call(Unk_b18f00* self) __attribute__((visibility("hidden")));
void Unk_b18f40_call(const Unk_b18f40* self, Unk_b18f40_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_b18f70_call(const Unk_b18f70* self, Unk_b18f70_arg1* to)
    __attribute__((visibility("hidden")));
struct Unk_b18fa0;
struct Unk_b18fe0;
struct Unk_b19020;
struct Unk_b19020_arg1;
struct Unk_b19050;
struct Unk_b19050_arg1;
void Unk_b18fa0_call(const Unk_b18fa0* self) __attribute__((visibility("hidden")));
void Unk_b18fe0_call(Unk_b18fe0* self) __attribute__((visibility("hidden")));
void Unk_b19020_call(const Unk_b19020* self, Unk_b19020_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_b19050_call(const Unk_b19050* self, Unk_b19050_arg1* to)
    __attribute__((visibility("hidden")));
struct Unk_b19080;
struct Unk_b190b0;
struct Unk_b190f0;
struct Unk_b190f0_arg1;
struct Unk_b19120;
struct Unk_b19120_arg1;
void Unk_b19080_call(const Unk_b19080* self) __attribute__((visibility("hidden")));
void Unk_b190b0_call(Unk_b190b0* self) __attribute__((visibility("hidden")));
void Unk_b190f0_call(const Unk_b190f0* self, Unk_b190f0_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_b19120_call(const Unk_b19120* self, Unk_b19120_arg1* to)
    __attribute__((visibility("hidden")));
// A type-erased callable, 0x80 bytes, as Unk_23e14a8_Callable
// (src/unsorted/Unk_23e14a8.h): an invoker (+0x0) that takes the storage
// (+0x20) and references to the arguments, what disposes of the storage
// (+0x8), and what copies and moves it. Made from what it stores (a copy of
// it) and its four functions.
template <class Signature>
class Unk_b16c90_Callable;

template <class R, class... Args>
class Unk_b16c90_Callable<R(Args...)> {
public:
    using Invoke = R (*)(void* storage, Args&&... args);
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    template <class F, class I, class D, class C, class M>
    Unk_b16c90_Callable(const F& function, I invoke, D dispose, C copy, M move)
        : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0 = reinterpret_cast<Invoke>(invoke);
        field_8 = reinterpret_cast<Dispose>(dispose);
        field_10 = reinterpret_cast<Copy>(copy);
        field_18 = reinterpret_cast<Copy>(move);
    }

    ~Unk_b16c90_Callable() {
        if (Dispose dispose = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }

    Invoke field_0;
    Dispose field_8;
    Copy field_10;
    Copy field_18;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_b16c90_Callable<void()>) == 0x80, "Unk_b16c90_Callable");

// What vf8's callables store: the state, and its handle (they do nothing once
// the state is gone).
struct Unk_b16c90_Capture {
    Unk_23ce028* m_state;
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// What 0x71010eb5b0 sends: a block of the state's data.
struct Unk_10eb5b0_Data {
    u32 field_0;
    const void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10eb5b0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10eb5b0_Data, field_10, 0x10);

bool Unk_10eb5b0(u32 arg,
                 const Unk_10eb5b0_Data& data,
                 const Unk_b16c90_Callable<void()>& done,
                 const Unk_b16c90_Callable<void()>& failed);
bool Unk_10835c0(u32 timeout,
                 const Unk_b16c90_Callable<void(bool)>& done,
                 const Unk_b16c90_Callable<void()>& failed);

// What the state registers with Unk_27f0358: its handle and its interface at
// +0x88.
struct Unk_1050000_Listener {
    Unk_1050000_Listener(const Unk_239a418_Ref<Unk_239a418_Handle>& handle,
                         Unk_23ce028_Base88* listener)
        : m_handle(handle), m_listener(listener) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    Unk_23ce028_Base88* m_listener;
};
void Unk_1050000(Unk_240b460* self, const Unk_1050000_Listener& listener);
bool Unk_104fb70(Unk_240b460* self);

// What the state's +0xa0 leads to (0x7100afd680 looks it up): what it waits
// on, and a result (+0x70).
struct Unk_afd680_Object {
    u8 _0[0x70];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_afd680_Object, field_70, 0x70);
Unk_afd680_Object* Unk_afd680(void* weak);
bool Unk_ad32d0(Unk_afd680_Object* self, u32 arg);

// A value, if there is one (what 0x7100aba770 gives).
template <class T>
class Unk_b16c90_Optional {
public:
    Unk_b16c90_Optional() : m_has(false) {}
    ~Unk_b16c90_Optional() {}

    bool m_has;
    T m_value;
};

struct Unk_aba6f0;
struct Unk_aba770;
void Unk_aba6f0_setField1904(Unk_aba6f0* self, u32 value);
Unk_b16c90_Optional<u64> Unk_aba770_get(const Unk_aba770* self);
void Unk_ab9fd0(Unk_23c8928* self);
bool Unk_ab99d0(Unk_23c8928* self);

struct Unk_27d1048_Object;
extern Unk_27d1048_Object* Unk_27d1048;
u32 Unk_10619f0(Unk_27d1048_Object* self);
struct Unk_24ba598_Object;
extern Unk_24ba598_Object* Unk_24ba598;
void Unk_104dd50(Unk_24ba598_Object* self);
extern u64 Unk_24ba150;
void Unk_104c020(u64 arg);

Unk_b18230_Count Unk_b18230(Unk_23ce028* self);
bool Unk_b17c40(Unk_23ce028* self);
bool Unk_b17e00(Unk_23ce028* self);
void Unk_b17ef0(Unk_23ce028* self);
Unk_239a418_Ref<Unk_67be60> Unk_b17fd0(Unk_23ce028* self, u8* arg1, u8* arg2);

// The time now, in nanoseconds.
static inline s64 Unk_b16c90_Now() {
    return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
}

// NON_MATCHING: block layout. The original returns null from the early exits
// through a return of their own (`mov x0, xzr`); here they share the block
// that clears x19 with the null reference, and the end differs.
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

// NON_MATCHING: block layout and tail merging (the shared "move the app to a
// state" tails, the state stores) and the stack slots of the callables. The
// logic follows the original.
// The update: a state machine on +0x90 (+0x98 is the next state, taken when
// +0x94 is set). Returns whether it moved the app to another state.
// 0x7100b16c90
u32 Unk_23ce028::vf8() {
    u32 state;
    if (field_94) {
        state = static_cast<u32>(field_98);
        field_94 = false;
    } else {
        state = field_90;
    }
    field_90 = state;

    Unk_afd680_Object* view = Unk_afd680(&field_a0);
    switch (field_90) {
        case 0:
            if (Unk_ad32d0(view, 10)) {
                if (!Unk_b17c40(this)) {
                    field_90 = 0x11;
                    return 0;
                }
                Unk_23c8928* data = Unk_b16b50(this);
                if (data == nullptr) {
                    field_90 = 0x11;
                    return 0;
                }
                Unk_b18230_Count count =
                    Unk_aba670_getField1908(reinterpret_cast<const Unk_aba670*>(data));
                if (!count.m_has) {
                    field_90 = 0x11;
                    return 0;
                }
                Unk_b16c90_Optional<u64> value =
                    Unk_aba770_get(reinterpret_cast<const Unk_aba770*>(data));
                if (!value.m_has) {
                    field_90 = 0x11;
                    break;
                }
                field_b8 = count.m_value;
                field_b0 = value.m_value;
                // 0x7100b18820 (std::bitset<64>::operator<<=) and the copy it calls,
                // 0x7100b18970, are emitted here.
                std::bitset<64> history(field_b0);
                history <<= 1;
                history.set(0);
                field_b0 = history.to_ullong();
                Unk_10eb5b0_Data sent = {0, &field_b0, 0x10};
                Unk_239a418_Ref<Unk_239a418_Handle> handle = vf2();
                bool ok = Unk_10eb5b0(
                    0, sent,
                    Unk_b16c90_Callable<void()>(Unk_b16c90_Capture{this, handle}, Unk_b18c50_call,
                                                Unk_b18c80_call, Unk_b18cc0_call, Unk_b18cf0_call),
                    Unk_b16c90_Callable<void()>(Unk_b16c90_Capture{this, handle}, Unk_b18d20_call,
                                                Unk_b18d50_call, Unk_b18d90_call, Unk_b18dc0_call));
                if (ok) {
                    field_c8 = Unk_b16c90_Now();
                    field_90 = 1;
                } else {
                    field_90 = 0x11;
                }
            }
            break;
        case 1:
            if (Unk_b17e00(this))
                Unk_b17ef0(this);
            field_d0 = Unk_b16c90_Now() - field_c8;
            if (static_cast<f64>(static_cast<s64>(field_d0)) / 1000000000.0 >= 3.0)
                field_90 = 2;
            return 0;
        case 2: {
            u8 flag1;
            u8 flag2;
            Unk_239a418_Ref<Unk_67be60> made = Unk_b17fd0(this, &flag1, &flag2);
            if (made.Get() == nullptr) {
                field_90 = 0x11;
                break;
            }
            u32 next = 0x11;
            if (Unk_23cd4a8* app = Unk_b16c90_App(this)) {
                if (Unk_afb660_Object* battle = app->Unk_afb660().Get()) {
                    battle->field_1400 = made;
                    battle->field_1408 = flag1;
                    battle->field_1409 = flag2;
                    if (!Unk_ad32d0(view, 0x10))
                        break;
                    field_c8 = Unk_b16c90_Now();
                    next = 3;
                }
            }
            field_90 = next;
            break;
        }
        case 3:
            if (Unk_b17e00(this))
                Unk_b17ef0(this);
            field_d0 = Unk_b16c90_Now() - field_c8;
            if (static_cast<f64>(static_cast<s64>(field_d0)) / 1000000000.0 >= 3.0)
                field_90 = 4;
            return 0;
        case 4: {
            if (Unk_27d1048 == nullptr || Unk_10619f0(Unk_27d1048) != 2) {
                field_d8 = true;
                field_90 = 5;
                return 0;
            }
            if (!field_a8 || !Unk_b17e00(this))
                break;
            Unk_104dd50(Unk_24ba598);
            Unk_b17ef0(this);
            if (Unk_23c8928* data = Unk_b16b50(this))
                Unk_ab9fd0(data);
            Unk_23c8928* data;
            {
                Unk_239a418_Ref<Unk_239a418_Handle> ref = Unk_b16c90_App(this)->Unk_afb840();
                if (ref.Get() == nullptr) {
                    field_90 = 0x11;
                    return 0;
                }
                data = Unk_b16c90_As<Unk_23c8928>(ref.Get());
            }
            if (data == nullptr) {
                field_90 = 0x11;
                return 0;
            }
            Unk_abc650* owner = Unk_b16c90_Owner(Unk_b16c90_App(this));
            if (owner == nullptr || !Unk_ab99d0(data)) {
                field_90 = 0x11;
                return 0;
            }
            Unk_b16c90_App(this)->Unk_afb780("Close");
            owner->field_64 = 7;
            return 1;
        }
        case 5:
            if (Unk_ad32d0(view, 7)) {
                Unk_239a418_Ref<Unk_239a418_Handle> handle = vf2();
                bool ok = Unk_10835c0(
                    10000,
                    Unk_b16c90_Callable<void(bool)>(Unk_b16c90_Capture{this, handle},
                                                    Unk_b18df0_call, Unk_b18e30_call,
                                                    Unk_b18e70_call, Unk_b18ea0_call),
                    Unk_b16c90_Callable<void()>(Unk_b16c90_Capture{this, handle}, Unk_b18ed0_call,
                                                Unk_b18f00_call, Unk_b18f40_call, Unk_b18f70_call));
                field_90 = ok ? 6 : 0x11;
            }
            break;
        case 7: {
            if (!field_a8)
                field_90 = 0xb;
            Unk_b16c90_Optional<u64> value =
                Unk_aba770_get(reinterpret_cast<const Unk_aba770*>(Unk_b16b50(this)));
            if (!value.m_has) {
                field_90 = 0x11;
                break;
            }
            Unk_b18230_Count count = Unk_b18230(this);
            if (!count.m_has) {
                field_90 = 0x11;
            } else if (Unk_ad32d0(view, 7)) {
                field_b0 = value.m_value;
                field_b8 = count.m_value;
                Unk_10eb5b0_Data sent = {0, &field_b0, 0x10};
                Unk_239a418_Ref<Unk_239a418_Handle> handle = vf2();
                bool ok = Unk_10eb5b0(
                    0, sent,
                    Unk_b16c90_Callable<void()>(Unk_b16c90_Capture{this, handle}, Unk_b18fa0_call,
                                                Unk_b18fe0_call, Unk_b19020_call, Unk_b19050_call),
                    Unk_b16c90_Callable<void()>(Unk_b16c90_Capture{this, handle}, Unk_b19080_call,
                                                Unk_b190b0_call, Unk_b190f0_call, Unk_b19120_call));
                field_90 = ok ? 8 : 0x11;
            }
            break;
        }
        case 9: {
            Unk_240b460* manager = Unk_27f0358;
            {
                Unk_1050000_Listener listener(vf2(), this);
                Unk_1050000(manager, listener);
            }
            field_90 = Unk_104fb70(manager) ? 10 : 0x11;
            return 0;
        }
        case 0xb: {
            Unk_240b460* manager = Unk_27f0358;
            {
                Unk_1050000_Listener listener(vf2(), this);
                Unk_1050000(manager, listener);
            }
            field_90 = Unk_104fb70(manager) ? 0xc : 0x11;
            return 0;
        }
        case 0xd:
            if (Unk_ad32d0(view, 0xc)) {
                field_90 = 0xe;
                return 0;
            }
            break;
        case 0xe:
            switch (view->field_70) {
                case 6:
                    Unk_b16c90_App(this)->Unk_afb780("StateBtlSpotTop");
                    return 1;
                case 5: {
                    Unk_239a418_Ref<Unk_239a418_Handle> ref = Unk_b16c90_App(this)->Unk_afb840();
                    Unk_aba6f0_setField1904(
                        reinterpret_cast<Unk_aba6f0*>(Unk_b16c90_As<Unk_23c8928>(ref.Get())), 2);
                    Unk_b16c90_App(this)->Unk_afb780("StateBtlSpotCasualMatchPrepareMatching");
                    return 1;
                }
                case 4: {
                    Unk_239a418_Ref<Unk_239a418_Handle> ref = Unk_b16c90_App(this)->Unk_afb840();
                    Unk_aba6f0_setField1904(
                        reinterpret_cast<Unk_aba6f0*>(Unk_b16c90_As<Unk_23c8928>(ref.Get())), 1);
                    Unk_b16c90_App(this)->Unk_afb780("StateBtlSpotCasualMatchPrepareMatching");
                    return 1;
                }
            }
            break;
        case 0xf: {
            field_80 = Unk_b16c90_Now() - field_78;
            f64 seconds = static_cast<f64>(static_cast<s64>(field_80)) / 1000000000.0;
            if (seconds >= 1.5 && Unk_ad32d0(view, 0xb)) {
                field_90 = 0x10;
                return 0;
            }
            break;
        }
        case 0x10:
            if (view->field_70 == 1) {
                field_90 = 0x14;
                return 0;
            }
            break;
        case 0x11:
            Unk_104c020(Unk_24ba150);
            field_90 = 0x14;
            return 0;
        case 0x12:
        case 0x13:
            Unk_b16c90_App(this)->Unk_afb780("StateBtlSpotCasualMatchPrepareMatching");
            return 1;
        case 0x14:
            Unk_b16c90_App(this)->Unk_afb780("StateBtlSpotTop");
            return 1;
    }
    return 0;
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

// 0x7100afd7e0: the same, for another state.
bool Unk_afd7e0(void* self) {
    if (Unk_23cd4a8* app = Unk_b16c90_App(static_cast<Unk_23ce028*>(self))) {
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

// 0x7100af8260: the same, for another state.
bool Unk_af8260(void* self) {
    if (Unk_23cd4a8* app = Unk_b16c90_App(static_cast<Unk_23ce028*>(self))) {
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

// NON_MATCHING: the cleanup of `target`. The original keeps whether it made
// the object in a flag (1 when it did) and releases `target` once; here the
// flag is inverted and the made path releases it on its own. Everything before
// is the same.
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
        if (!count.m_has)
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
