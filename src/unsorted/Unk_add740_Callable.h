#pragma once
// A type-erased callable of the game's UI code (0x7100add740 and many more
// hand one to a node). Placeholder names: rename once the class is known.
#include <new>

#include <types.h>

// A type-erased callable, 0x80 bytes (as Unk_af5070_Callable,
// src/contents/btl_spot/source/state/Unk_af5070.cpp): an invoker (+0x0) that takes the storage
// (+0x20), what disposes of it (+0x8), what copies it (+0x10) and what moves it
// (+0x18).
class Unk_add740_Callable {
public:
    using Invoke = void (*)(void* storage);
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    struct Ops {
        Invoke field_0;
        Dispose field_8;
        Copy field_10;
        Copy field_18;

        explicit operator bool() const { return field_0 != nullptr; }
    };

    struct alignas(16) Words {
        u64 field_0[4];
    };

    // An object, and a pointer to a member function of it.
    struct Bound {
        void* field_0;
        u64 field_8;
        u64 field_10;
    };

    Unk_add740_Callable() = default;
    // Holds nothing.
    explicit Unk_add740_Callable(decltype(nullptr)) : field_0() {}
    // Holds a callable that captures one pointer. The functions are stored as plain words: their
    // stores are no pointers' to the compiler (0x7100add740 loads another callable's field_8 before
    // them).
    template <class T, class A, class B, class C, class D>
    Unk_add740_Callable(T* captured, A invoke, B dispose, C copy, D move) : field_0() {
        *reinterpret_cast<T**>(&field_20) = captured;
        u64* words = reinterpret_cast<Words*>(this)->field_0;
        words[0] = reinterpret_cast<u64>(invoke);
        words[1] = reinterpret_cast<u64>(dispose);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    // Holds a callable that calls a member function on an object.
    template <class T, class F, class A, class B, class C, class D>
    Unk_add740_Callable(T* object, F function, A invoke, B dispose, C copy, D move) : field_0() {
        *reinterpret_cast<T**>(&field_20) = object;
        *reinterpret_cast<u64*>(field_20 + 0x8) = reinterpret_cast<u64>(function);
        *reinterpret_cast<u64*>(field_20 + 0x10) = 0;
        u64* words = reinterpret_cast<Words*>(this)->field_0;
        words[0] = reinterpret_cast<u64>(invoke);
        words[1] = reinterpret_cast<u64>(dispose);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    // The same, with the pointer made in the storage (0x710132f140: the storage's address is
    // computed from the callable's when it's disposed of).
    template <class T, class A, class B, class C, class D>
    static Unk_add740_Callable Unk_Of(T* captured, A invoke, B dispose, C copy, D move) {
        Unk_add740_Callable callable(nullptr);
        callable.Unk_Hold(callable.field_20, captured, invoke, dispose, copy, move);
        return callable;
    }
    // The same with captures that are taken over.
    template <class T, class A, class B, class C, class D>
    static Unk_add740_Callable Unk_OfAll(T&& captures, A invoke, B dispose, C copy, D move) {
        Unk_add740_Callable callable(nullptr);
        ::new (static_cast<void*>(callable.field_20)) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Words*>(&callable)->field_0;
        words[0] = reinterpret_cast<u64>(invoke);
        words[1] = reinterpret_cast<u64>(dispose);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
        return callable;
    }
    // Holds a callable that captures nothing.
    template <class A, class B, class C, class D>
    Unk_add740_Callable(A invoke, B dispose, C copy, D move) : field_0() {
        u64* words = reinterpret_cast<Words*>(this)->field_0;
        words[0] = reinterpret_cast<u64>(invoke);
        words[1] = reinterpret_cast<u64>(dispose);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    Unk_add740_Callable(const Unk_add740_Callable& other) {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_add740_Callable() { Unk_Drop(field_0.field_8); }

    // Lets go of what it holds, then holds a callable that captures one pointer.
    template <class T, class A, class B, class C, class D>
    void Unk_Take(T* captured, A invoke, B dispose, C copy, D move) {
        Unk_Hold(Unk_Vacate(field_0.field_8), captured, invoke, dispose, copy, move);
    }

    // The same with a member function to call on an object. A callable that starts out empty and
    // takes its content this way is one the compiler has seen `dispose` get: what the first call
    // after it does to it is unknown (0x7101475620 loads field_10 again).
    template <class T, class F, class A, class B, class C, class D>
    void Unk_Take(T* object, F function, A invoke, B dispose, C copy, D move) {
        Unk_Hold(Unk_Vacate(field_0.field_8), object, function, invoke, dispose, copy, move);
    }

    // Holds a callable that captures one pointer, which is made at `storage` (its field_20).
    template <class T, class A, class B, class C, class D>
    void Unk_Hold(void* storage, T* captured, A invoke, B dispose, C copy, D move) {
        ::new (storage) T*(captured);
        u64* words = reinterpret_cast<Words*>(this)->field_0;
        words[0] = reinterpret_cast<u64>(invoke);
        words[1] = reinterpret_cast<u64>(dispose);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }

    // The same with a member function to call on an object.
    template <class T, class F, class A, class B, class C, class D>
    void Unk_Hold(void* storage, T* object, F function, A invoke, B dispose, C copy, D move) {
        ::new (storage) Bound{object, reinterpret_cast<u64>(function), 0};
        u64* words = reinterpret_cast<Words*>(this)->field_0;
        words[0] = reinterpret_cast<u64>(invoke);
        words[1] = reinterpret_cast<u64>(dispose);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }

    // The same with captures that are copied whole.
    template <class T, class A, class B, class C, class D>
    void Unk_HoldAll(void* storage, const T& captures, A invoke, B dispose, C copy, D move) {
        ::new (storage) T(captures);
        u64* words = reinterpret_cast<Words*>(this)->field_0;
        words[0] = reinterpret_cast<u64>(invoke);
        words[1] = reinterpret_cast<u64>(dispose);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }

    // Lets go of what it holds, then holds a callable whose captures are copied whole.
    template <class T, class A, class B, class C, class D>
    void Unk_TakeAll(const T& captures, A invoke, B dispose, C copy, D move) {
        Unk_HoldAll(Unk_Vacate(field_0.field_8), captures, invoke, dispose, copy, move);
    }

    // Lets go of what it holds.
    void Unk_Clear() { Unk_Vacate(field_0.field_8); }

    // Holds a copy of the other's instead of its own, which `dispose` disposes of.
    void Assign(Dispose dispose, const Unk_add740_Callable& other) {
        Unk_Drop(dispose);
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }

    // The same, with the storage's address kept for the copy (0x710149ffc0).
    void Unk_Replace(Dispose dispose, const Unk_add740_Callable& other) {
        void* storage = Unk_Vacate(dispose);
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, storage);
            field_0 = other.field_0;
        }
    }

    Ops field_0 = {};
    alignas(16) u8 field_20[0x60];

private:
    // Lets go of what it holds, which `dispose` disposes of; the storage, for what comes next. Its
    // functions are cleared together, and each way gives the storage's address itself
    // (0x7100ba6920 computes it on both).
    void* Unk_Vacate(Dispose dispose) {
        if (dispose) {
            *reinterpret_cast<Words*>(this) = Words();
            dispose(field_20);
            return field_20;
        }
        return field_20;
    }
    void Unk_Drop(Dispose dispose) {
        if (dispose) {
            field_0.field_18 = nullptr;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            dispose(field_20);
        }
    }
};
static_assert(sizeof(Unk_add740_Callable) == 0x80, "Unk_add740_Callable");
