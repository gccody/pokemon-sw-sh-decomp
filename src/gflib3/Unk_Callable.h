#pragma once
// gflib3's callable as a class template. Placeholder names.
#include <new>

#include <types.h>

// A callable, 0x80 bytes: what calls the function object it holds, destroys,
// copies and moves it, then the storage it's in. The functions are instances for
// the object's type: for a lambda they belong to its TU alone.
template <class... Args>
class Unk_Callable {
public:
    Unk_Callable() = default;
    template <class F>
    explicit Unk_Callable(const F& function) {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0.field_0 = &DoInvoke<F>;
        field_0.field_8 = &DoDispose<F>;
        field_0.field_10 = &DoCopy<F>;
        field_0.field_18 = &DoMove<F>;
    }
    ~Unk_Callable() { Clear(); }

    template <class F>
    Unk_Callable& operator=(const F& function) {
        Clear();
        ::new (static_cast<void*>(field_20)) F(function);
        field_0.field_0 = &DoInvoke<F>;
        field_0.field_8 = &DoDispose<F>;
        field_0.field_10 = &DoCopy<F>;
        field_0.field_18 = &DoMove<F>;
        return *this;
    }
    Unk_Callable& operator=(const Unk_Callable& other) {
        Clear();
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }
    void Clear() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Functions();
            dispose(field_20);
        }
    }
    explicit operator bool() const { return field_0.field_0 != nullptr; }
    void operator()(Args... args) { field_0.field_0(field_20, args...); }

private:
    struct Functions {
        void (*field_0)(void*, Args...);
        void (*field_8)(void*);
        void (*field_10)(const void*, void*);
        void (*field_18)(void*, void*);
    };

    template <class F>
    static void DoInvoke(void* storage, Args... args) {
        (*static_cast<F*>(storage))(static_cast<Args&&>(args)...);
    }
    template <class F>
    static void DoDispose(void* storage) {
        static_cast<F*>(storage)->~F();
    }
    template <class F>
    static void DoCopy(const void* from, void* to) {
        ::new (to) F(*static_cast<const F*>(from));
    }
    template <class F>
    static void DoMove(void* from, void* to) {
        ::new (to) F(static_cast<F&&>(*static_cast<F*>(from)));
    }

    Functions field_0 = {};
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_Callable<>, 0x80);

// A function object that calls a member function on an object it holds.
template <class T, class... Args>
struct Unk_Bound {
    void operator()(Args... args) const { (object->*function)(args...); }

    T* object;
    void (T::*function)(Args...);
};
