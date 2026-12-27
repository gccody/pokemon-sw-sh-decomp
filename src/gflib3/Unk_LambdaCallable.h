#pragma once
// gflib3's type-erased callable (as Unk_Callable.h's, 0x80 bytes), for a lambda: what calls the
// function object (+0x0), what disposes of it, copies it and moves it, and the object (+0x20). The
// four functions are the template's instances, with internal linkage as in the original.
// Placeholder names: rename once the class is known.
#include <new>

#include <types.h>

template <class Signature>
class Unk_LambdaCallable;

template <class R, class... Args>
class Unk_LambdaCallable<R(Args...)> {
public:
    struct Functions {
        R (*field_0)(void* storage, Args&&... args) = nullptr;
        void (*field_8)(void* storage) = nullptr;
        void (*field_10)(const void* from, void* to) = nullptr;  // copies the storage
        void (*field_18)(void* from, void* to) = nullptr;        // moves it
    };

    template <class F>
    struct Of {
        static R Unk_Call(void* storage, Args&&... args) {
            return (*static_cast<F*>(storage))(static_cast<Args&&>(args)...);
        }
        static void Unk_Destroy(void* storage) { static_cast<F*>(storage)->~F(); }
        static void Unk_Copy(const void* from, void* to) {
            ::new (to) F(*static_cast<const F*>(from));
        }
        static void Unk_Move(void* from, void* to) {
            ::new (to) F(static_cast<F&&>(*static_cast<F*>(from)));
        }
    };

    Unk_LambdaCallable() {}
    template <class F>
    explicit Unk_LambdaCallable(F function) {
        ::new (static_cast<void*>(field_20)) F(static_cast<F&&>(function));
        field_0.field_0 = &Of<F>::Unk_Call;
        field_0.field_8 = &Of<F>::Unk_Destroy;
        field_0.field_10 = &Of<F>::Unk_Copy;
        field_0.field_18 = &Of<F>::Unk_Move;
    }
    Unk_LambdaCallable(const Unk_LambdaCallable& other) {
        if (void (*copy)(const void*, void*) = other.field_0.field_10)
            copy(other.field_20, field_20);
        field_0 = other.field_0;
    }
    ~Unk_LambdaCallable() { Unk_Reset(); }

    R operator()(Args... args) { return field_0.field_0(field_20, static_cast<Args&&>(args)...); }

    void Unk_Reset() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0 = Functions();
            destroy(field_20);
        }
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_LambdaCallable<void()>, 0x80);
