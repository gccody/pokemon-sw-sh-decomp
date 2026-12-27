#pragma once
// A type-erased callable, 0x80 bytes (Unk_23d4470_Callable of
// src/unsorted/Unk_23d4470.h with what copies, moves and assigns it).
// Placeholder names: rename once the class is known.
//
// Its four words are one struct, copied whole after the stored object is
// (moved: the last word first, then the other three; what's put in a new one
// is a constant struct too). Assigning first disposes of the old object, also
// when there's nothing to copy.
#include <new>
#include <utility>

#include <types.h>

// What a callable stores when it's more than one value.
template <class A, class B>
struct Unk_c6e010_Two {
    A field_0;
    B field_8;
};
template <class A, class B, class C>
struct Unk_c6e010_Three {
    A field_0;
    B field_8;
    C field_10;
};

// The four functions for a stored F.
template <class F>
struct Unk_c6e010_Functions {
    static void Call(void* storage) { (*static_cast<F*>(storage))(); }
    static void Dispose(void* storage) { static_cast<F*>(storage)->~F(); }
    static void Copy(const void* from, void* to) { ::new (to) F(*static_cast<const F*>(from)); }
    static void Move(void* from, void* to) { ::new (to) F(std::move(*static_cast<F*>(from))); }
};

class Unk_c6e010_Callable {
public:
    struct Unk_Words {
        // Calls the stored object.
        void* field_0 = nullptr;
        void (*field_8)(void*) = nullptr;
        // Copies and moves it to another callable's storage.
        void (*field_10)(const void* from, void* to) = nullptr;
        void (*field_18)(void* from, void* to) = nullptr;

        explicit operator bool() const { return field_0 != nullptr; }
    };

    Unk_c6e010_Callable() = default;
    // Of a function object, its functions made here (they are inlined where one
    // is made and moved into a member: 0x710112fb90).
    template <class F>
    static Unk_c6e010_Callable Unk_Of(F object) {
        using Functions = Unk_c6e010_Functions<F>;
        return Unk_c6e010_Callable({reinterpret_cast<void*>(&Functions::Call), &Functions::Dispose,
                                    &Functions::Copy, &Functions::Move},
                                   object);
    }
    template <class T>
    Unk_c6e010_Callable(const Unk_Words& words, T object) {
        ::new (static_cast<void*>(field_20)) T(object);
        field_0 = words;
    }
    // From the four functions: `object` is moved in by `move`, which takes it
    // as untyped (the call is through a cast: it's inlined late, after what
    // reads the storage has been, and Unk_14cf290 shows that order).
    template <class C, class D, class T>
    Unk_c6e010_Callable(C call,
                        D dispose,
                        void (*copy)(const void* from, void* to),
                        void (*move)(void* from, void* to),
                        T object) {
        reinterpret_cast<void (*)(T*, void*)>(move)(&object, field_20);
        field_0.field_0 = reinterpret_cast<void*>(call);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_0.field_10 = copy;
        field_0.field_18 = move;
    }
    Unk_c6e010_Callable(const Unk_c6e010_Callable& other) {
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    Unk_c6e010_Callable(Unk_c6e010_Callable&& other) {
        if (other.field_0.field_18 != nullptr) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Unk_Dispose();
        }
    }
    ~Unk_c6e010_Callable() { Unk_Dispose(); }

    Unk_c6e010_Callable& operator=(const Unk_c6e010_Callable& other) {
        Unk_Dispose();
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }
    Unk_c6e010_Callable& operator=(Unk_c6e010_Callable&& other) {
        Unk_Dispose();
        if (other.field_0.field_18 != nullptr) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Unk_Dispose();
        }
        return *this;
    }
    // Holds `object` from now on.
    template <class T>
    void Unk_Hold(const Unk_Words& words, T object) {
        Unk_Dispose();
        ::new (static_cast<void*>(field_20)) T(object);
        field_0 = words;
    }
    template <class A, class B>
    void Unk_Hold(const Unk_Words& words, A a, B b) {
        Unk_Hold(words, Unk_c6e010_Two<A, B>{a, b});
    }
    template <class A, class B, class C>
    void Unk_Hold(const Unk_Words& words, A a, B b, C c) {
        Unk_Hold(words, Unk_c6e010_Three<A, B, C>{a, b, c});
    }
    // Holds an F made in the storage.
    template <class F, class... Args>
    void Unk_HoldNew(const Unk_Words& words, Args... args) {
        Unk_Dispose();
        ::new (static_cast<void*>(field_20)) F{args...};
        field_0 = words;
    }

    void Unk_Zero() {
        field_0.field_18 = nullptr;
        field_0.field_10 = nullptr;
        field_0.field_8 = nullptr;
        field_0.field_0 = nullptr;
    }
    void Unk_Dispose() {
        if (void (*dispose)(void*) = field_0.field_8) {
            Unk_Zero();
            dispose(field_20);
        }
    }

    Unk_Words field_0;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_c6e010_Callable) == 0x80, "Unk_c6e010_Callable");

// The four words, from functions declared with other types.
template <class C, class D, class P, class M>
inline Unk_c6e010_Callable::Unk_Words Unk_c6e010_Words(C call, D dispose, P copy, M move) {
    return {reinterpret_cast<void*>(call), reinterpret_cast<void (*)(void*)>(dispose),
            reinterpret_cast<void (*)(const void*, void*)>(copy),
            reinterpret_cast<void (*)(void*, void*)>(move)};
}
