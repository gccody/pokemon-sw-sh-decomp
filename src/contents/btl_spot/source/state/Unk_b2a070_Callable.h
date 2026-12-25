#pragma once
// What the battle spot's states (classes on Unk_23c93a0, src/contents/
// btl_spot/source/state/Unk_b182f0.h) use to reach their app and to make the
// callables their vf8 hands out: written so the next state's file can include
// it instead of another copy (Unk_b16c90.cpp, Unk_b1c2d0.cpp and
// Unk_b22560.cpp each still have one). Placeholder names: rename once the
// classes are known.
#include <new>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"

// Whether a type is `kind`, or comes from it.
static inline bool Unk_b2a070_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return true;
    return false;
}

// The object a handle counts, as a T, or null when there's none or it isn't
// one: the handle keeps the object's interface at +0x50, which gives its type.
// The loop is a function of its own: where some functions' blocks go shows it
// (0x7100b15c60, 0x7100b118c0).
template <class T>
static inline T* Unk_b2a070_As(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    if (!Unk_b2a070_IsKind(object->vf_type(), T::Unk_GetType()))
        return nullptr;
    return static_cast<T*>(object);
}

// The app's state (src/contents/btl_spot/source/state/Unk_afb530.cpp), as far
// as the states use it.
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7100ac5b50
    Unk_239a418_Ref<Unk_239a418> Unk_afb660() const;
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb6e0() const;
    Unk_239a418_Ref<Unk_239a418> Unk_afb760() const;
    void Unk_afb780(const char* name);
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb840();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb880();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb8c0();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb900();
};

// A state's app: Unk_23f43c8's +0x68 is its handle.
static inline Unk_23cd4a8* Unk_b2a070_App(Unk_23f43c8* state) {
    return Unk_b2a070_As<Unk_23cd4a8>(reinterpret_cast<Unk_239a418_Handle*>(state->field_68.Get()));
}

// The time now, in nanoseconds.
static inline s64 Unk_b2a070_Now() {
    return nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
}

// A value that may be there: a flag, then the value. Going clears the flag.
template <class T>
class Unk_b2a070_Optional {
public:
    Unk_b2a070_Optional() : m_has(false) {}
    explicit Unk_b2a070_Optional(T value) : m_value(value) { m_has = true; }
    ~Unk_b2a070_Optional() {
        if (m_has)
            m_has = false;
    }

    bool m_has;
    T m_value;
};

// A type-erased callable, 0x80 bytes, as Unk_23e14a8_Callable
// (src/unsorted/Unk_23e14a8.h): an invoker (+0x0) that takes the storage
// (+0x20) and references to the arguments, what disposes of the storage
// (+0x8), and what copies and moves it. Made from what it stores (a copy of
// it) and its four functions. Its name is the one Unk_10eb5b0's and
// Unk_10835c0's mangled names carry.
template <class Signature>
class Unk_b16c90_Callable;

template <class R, class... Args>
class Unk_b16c90_Callable<R(Args...)> {
public:
    using Invoke = R (*)(void* storage, Args&&... args);
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    struct Ops {
        Dispose field_0;
        Copy field_8;
        Copy field_10;
    };

    template <class F, class I, class D, class C, class M>
    Unk_b16c90_Callable(const F& function, I invoke, D dispose, C copy, M move)
        : field_0(nullptr), m_ops() {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0 = reinterpret_cast<Invoke>(invoke);
        m_ops.field_0 = reinterpret_cast<Dispose>(dispose);
        m_ops.field_8 = reinterpret_cast<Copy>(copy);
        m_ops.field_10 = reinterpret_cast<Copy>(move);
    }

    ~Unk_b16c90_Callable() {
        if (Dispose dispose = m_ops.field_0) {
            m_ops.field_10 = nullptr;
            m_ops.field_8 = nullptr;
            m_ops.field_0 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }

    Invoke field_0;
    Ops m_ops;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_b16c90_Callable<void()>) == 0x80, "Unk_b16c90_Callable");

// What a state's callables store: the state, and its handle. They do nothing
// once the handle has no references left (the state is gone). Each callable's
// is a type of its own (`Id`), as each lambda's closure is: what disposes of
// it, copies and moves it are functions of their own for each (moving copies
// it).
template <class State, int Id = 0>
struct Unk_b2a070_Capture {
    bool Alive() const { return m_handle.Get() != nullptr && m_handle.Get()->field_54.load() != 0; }

    State* m_state;
    // Its copy tests the pointer it stored (the copies 0x7100b2ad30 ... show
    // it).
    Unk_239a418_Ref2<Unk_239a418_Handle> m_handle;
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
