#pragma once
// What a function that starts a net request ("RequestGetCompetition", ...: the
// callers of 0x71006ce3d0) uses. All of them do the same: when the request
// system is busy they give up; they wrap what to call when it's done and when
// it failed in reference-counted objects, make the object with the request's
// parameters, and an owner named after the request that runs its steps
// (Unk_Add), and tell the owner what to call when it's done, when it failed
// and when it was cancelled. Then the owner is started and given to the
// system.
//
// What the owner is told returns early when the owner is already in a state
// (0x71006ce100), so each has two returns of a reference to it. The callables
// are made from raw pointers (Unk_Bind), each reference a new one.
// Placeholder names: rename once the classes are known.
#include <cstring>
#include <new>

#include <types.h>
#include <type_traits>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/net_request/Unk_1100970.h"

// The same reference as a T's.
template <class T, class U>
inline Unk_239a418_Ref<T> Unk_Cast(Unk_239a418_Ref<U>&& other) {
    Unk_239a418_Ref<T> ref;
    ref.m_ptr = reinterpret_cast<T*>(other.Release());
    return ref;
}

// A type-erased callable, 0x80 bytes, as Unk_23d4470_Callable
// (src/unsorted/Unk_23d4470.h): what calls, disposes of, copies and moves what
// it stores (+0x20).
class Unk_6ce3d0_Callable {
public:
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    // Its four functions, set together: as words (copied into a new callable)
    // and as a 16-byte aligned block (assigned).
    struct Words {
        u64 words[4];
    };
    struct alignas(16) Functions {
        u64 words[4];
    };

    template <class I, class D, class C, class M, class F>
    Unk_6ce3d0_Callable(I invoke, D dispose, C copy, M move, F&& function)
        : field_0(0), field_8(nullptr), field_10(nullptr), field_18(0) {
        ::new (static_cast<void*>(field_20))
            typename std::decay<F>::type(static_cast<F&&>(function));
        field_0 = reinterpret_cast<u64>(invoke);
        field_8 = reinterpret_cast<Dispose>(dispose);
        field_10 = reinterpret_cast<Copy>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    // The same with a function object that's kept elsewhere too: copied in place.
    template <class I, class D, class C, class M, class F>
    Unk_6ce3d0_Callable(I invoke, D dispose, C copy, M move, const F& function)
        : field_0(0), field_8(nullptr), field_10(nullptr), field_18(0) {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0 = reinterpret_cast<u64>(invoke);
        field_8 = reinterpret_cast<Dispose>(dispose);
        field_10 = reinterpret_cast<Copy>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_6ce3d0_Callable(const Unk_6ce3d0_Callable& other) {
        *reinterpret_cast<Words*>(this) = Words();
        if (Copy copy = other.field_10) {
            copy(other.field_20, field_20);
            *reinterpret_cast<Words*>(this) = *reinterpret_cast<const Words*>(&other);
        }
    }
    Unk_6ce3d0_Callable& operator=(const Unk_6ce3d0_Callable& other) {
        Clear();
        if (Copy copy = other.field_10) {
            copy(other.field_20, field_20);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_6ce3d0_Callable() { Clear(); }

    void Clear() {
        if (Dispose dispose = field_8) {
            field_18 = 0;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = 0;
            dispose(field_20);
        }
    }

    u64 field_0;
    Dispose field_8;
    Copy field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_6ce3d0_Callable, 0x80);

// What the callables given to an owner store: one or two references.
template <class T>
struct Unk_6ce3d0_Capture1 {
    Unk_239a418_Ref<T> field_0;
};
template <class T, class U>
struct Unk_6ce3d0_Capture2 {
    Unk_239a418_Ref<T> field_0;
    Unk_239a418_Ref<U> field_8;
};

template <class I, class D, class C, class M, class T>
inline Unk_6ce3d0_Callable Unk_Bind(I invoke, D dispose, C copy, M move, T* a0) {
    return Unk_6ce3d0_Callable(invoke, dispose, copy, move,
                               Unk_6ce3d0_Capture1<T>{Unk_239a418_Ref<T>(a0)});
}
template <class I, class D, class C, class M, class T, class U>
inline Unk_6ce3d0_Callable Unk_Bind(I invoke, D dispose, C copy, M move, T* a0, U* a1) {
    return Unk_6ce3d0_Callable(
        invoke, dispose, copy, move,
        Unk_6ce3d0_Capture2<T, U>{Unk_239a418_Ref<T>(a0), Unk_239a418_Ref<U>(a1)});
}

// The same with what owns the request, not counted.
template <class T>
struct Unk_6ce3d0_CapturePointer {
    T* field_0;
};
template <class I, class D, class C, class M, class T>
inline Unk_6ce3d0_Callable Unk_BindPointer(I invoke, D dispose, C copy, M move, T* a0) {
    return Unk_6ce3d0_Callable(invoke, dispose, copy, move, Unk_6ce3d0_CapturePointer<T>{a0});
}

// An object that keeps a callable: what to call when a request is done, or
// failed. A class of its own for each signature.
template <class T>
inline Unk_239a418_Ref<T> Unk_Make(Unk_239a418_Allocator* allocator,
                                   const Unk_6ce3d0_Callable& callable) {
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(allocator, callable));
}

// An Unk_New::Create that isn't inlined, declared as a function that takes the
// factory it's called on.
template <class T>
inline T* Unk_CreateWith(void* (*create)(void* factory, void* allocator),
                         Unk_239a418_Allocator* allocator) {
    Unk_New factory;
    return static_cast<T*>(create(&factory, allocator));
}

// When it failed: the most common one, whose factory isn't inlined everywhere.
class Unk_240da18 : public Unk_239a418 {
public:
    explicit Unk_240da18(const Unk_6ce3d0_Callable& callable) : field_60(callable) {}
    virtual void vf6();

    Unk_6ce3d0_Callable field_60;
};
PKMN_SIZE_ASSERT(Unk_240da18, 0xe0);

// Unk_Make<Unk_240da18>, out of line (src/unsorted/lifted/Unk_107da50.cpp).
Unk_239a418_Ref<Unk_240da18> Unk_107da50(void* allocator, void* callable);

inline Unk_239a418_Ref<Unk_240da18> Unk_107da50(Unk_239a418_Allocator* allocator,
                                                const Unk_6ce3d0_Callable& callable) {
    return Unk_107da50(static_cast<void*>(allocator), const_cast<Unk_6ce3d0_Callable*>(&callable));
}

struct Unk_6ce100;
u32 Unk_6ce100_getField110(const Unk_6ce100* self);
void Unk_6ce3d0(Unk_6ce100* self);

// Runs its steps one after the other, then calls one of the callables
// (Unk_1050c60_Owner of src/gflib3/families/Unk_1085320.cpp).
class Unk_6ce3d0_Base : public Unk_239a418 {};
class Unk_1050c60_Owner : public Unk_6ce3d0_Base {
public:
    // Adds a step made from the arguments and returns a reference to the owner.
    template <class T, class... Args>
    Unk_239a418_Ref<Unk_239a418> Unk_Add(const Args&... args);

    Unk_239a418_Ref<Unk_1050c60_Owner> Unk_OnDone(Unk_6ce3d0_Callable callable) {
        if (Unk_6ce100_getField110(reinterpret_cast<const Unk_6ce100*>(this)))
            return Unk_239a418_Ref<Unk_1050c60_Owner>(this);
        field_120 = callable;
        return Unk_239a418_Ref<Unk_1050c60_Owner>(this);
    }
    Unk_239a418_Ref<Unk_1050c60_Owner> Unk_OnFailed(Unk_6ce3d0_Callable callable) {
        if (Unk_6ce100_getField110(reinterpret_cast<const Unk_6ce100*>(this)))
            return Unk_239a418_Ref<Unk_1050c60_Owner>(this);
        field_220 = callable;
        return Unk_239a418_Ref<Unk_1050c60_Owner>(this);
    }
    Unk_239a418_Ref<Unk_1050c60_Owner> Unk_On2a0(Unk_6ce3d0_Callable callable) {
        if (Unk_6ce100_getField110(reinterpret_cast<const Unk_6ce100*>(this)))
            return Unk_239a418_Ref<Unk_1050c60_Owner>(this);
        field_2a0 = callable;
        return Unk_239a418_Ref<Unk_1050c60_Owner>(this);
    }
    Unk_239a418_Ref<Unk_1050c60_Owner> Unk_OnCancelled(Unk_6ce3d0_Callable callable) {
        if (Unk_6ce100_getField110(reinterpret_cast<const Unk_6ce100*>(this)))
            return Unk_239a418_Ref<Unk_1050c60_Owner>(this);
        field_1a0 = callable;
        return Unk_239a418_Ref<Unk_1050c60_Owner>(this);
    }
    Unk_239a418_Ref<Unk_6ce3d0_Base> Unk_Start() {
        Unk_6ce3d0(reinterpret_cast<Unk_6ce100*>(this));
        return Unk_239a418_Ref<Unk_6ce3d0_Base>(this);
    }

    Unk_239a418_Allocator* field_60;
    u8 _68[0xb8];
    Unk_6ce3d0_Callable field_120;
    Unk_6ce3d0_Callable field_1a0;
    Unk_6ce3d0_Callable field_220;
    Unk_6ce3d0_Callable field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_2a0, 0x2a0);

// The owner that a step's reference is to.
inline Unk_1050c60_Owner* Unk_OwnerOf(const Unk_239a418_Ref<Unk_239a418>& owner) {
    return static_cast<Unk_1050c60_Owner*>(owner.m_ptr);
}

template <class T, class... Args>
inline T* Unk_6ce3d0_Create(Unk_239a418_Allocator* allocator, Args&&... args) {
    return Unk_New().Create<T>(allocator, static_cast<Args&&>(args)...);
}

template <class T>
inline Unk_239a418_Ref<T> Unk_MakeOwner(Unk_239a418_Allocator* allocator, const char* name) {
    return Unk_239a418_Ref<T>(Unk_6ce3d0_Create<T>(allocator, allocator, name));
}

// The handle that an object's references are counted in, as a step keeps it.
inline Unk_239a418_Ref<Unk_239a418> Unk_HandleOf(Unk_239a418* object) {
    return Unk_239a418_Ref<Unk_239a418>(
        reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(object->m_handle));
}

// A word of a request's parameters that is copied on its own.
struct Unk_6ce3d0_Word {
    Unk_6ce3d0_Word& operator=(const Unk_6ce3d0_Word& other) {
        field_0 = other.field_0;
        return *this;
    }

    u64 field_0;
};

// The system that runs one request at a time (field_60; field_68, field_70
// and field_78 for the other kinds).
class Unk_2417b28_80 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};
class Unk_2417b28 : public Unk_239a418 {
public:
    // `timeout` in milliseconds.
    void Unk_Run(Unk_239a418_Ref<Unk_1050c60_Owner> task,
                 Unk_1100970_Optional timeout = Unk_1100970_Optional()) {
        field_60 = task;
        Unk_1100970_call(reinterpret_cast<Unk_1100970*>(field_80), timeout);
    }
    void Unk_Run68(Unk_239a418_Ref<Unk_1050c60_Owner> task) { field_68 = task; }
    void Unk_Run70(Unk_239a418_Ref<Unk_1050c60_Owner> task) { field_70 = task; }
    void Unk_Run78(Unk_239a418_Ref<Unk_1050c60_Owner> task) { field_78 = task; }
    Unk_239a418_Ref<Unk_239a418> Unk_Handle() { return Unk_Cast<Unk_239a418>(field_80->vf2()); }

    Unk_239a418_Ref<Unk_1050c60_Owner> field_60;
    Unk_239a418_Ref<Unk_1050c60_Owner> field_68;
    Unk_239a418_Ref<Unk_1050c60_Owner> field_70;
    Unk_239a418_Ref<Unk_1050c60_Owner> field_78;
    Unk_2417b28_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_2417b28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2417b28, field_80, 0x80);

inline Unk_239a418_Ref<Unk_1050c60_Owner> Unk_AsOwner(
    const Unk_239a418_Ref<Unk_6ce3d0_Base>& task) {
    return Unk_239a418_Ref<Unk_1050c60_Owner>(static_cast<Unk_1050c60_Owner*>(task.m_ptr));
}

// The object that a handle counts, or a null reference.
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

struct Unk_24ba668_Data_0_b8 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0_b8, field_58, 0x58);
struct Unk_24ba668_Data_0 {
    u8 _0[0xb0];
    u64 field_b0;
    Unk_24ba668_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_b8, 0xb8);
extern Unk_24ba668_Data_0* Unk_24ba668;

struct Unk_24ba560_Data_0 {
    u8 _0[0xc8];
    Unk_239a418_Allocator* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_c8, 0xc8);
extern Unk_24ba560_Data_0* Unk_24ba560;
