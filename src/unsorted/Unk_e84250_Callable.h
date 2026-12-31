#pragma once
// A type-erased callable of the battle's views. Placeholder names: rename once
// the classes are known.
#include <new>

#include <types.h>

// The functions a callable keeps its storage with: they call it (+0x0), dispose
// of it (+0x8), copy it (+0x10) and move it (+0x18).
struct Unk_e84250_Functions {
    void* field_0;
    void (*field_8)(void* storage);
    void (*field_10)(const void* storage, void* to);
    void* field_18;
};

// What a view's button or node calls, 0x80 bytes: copied with the functions as one value
// (Unk_9218a0, Unk_91ed00), where Unk_add740_Callable (src/unsorted/Unk_24450e8.h) stores them as
// words.
struct Unk_e84250_Callable {
    // One that has the object only.
    template <class I, class D, class C, class M>
    Unk_e84250_Callable(void* object, I invoke, D dispose, C copy, M move) : field_0() {
        ::new (static_cast<void*>(field_20)) void*(object);
        field_0.field_0 = reinterpret_cast<void*>(invoke);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
        field_0.field_18 = reinterpret_cast<void*>(move);
    }
    // The same with the object kept as a plain word: a later use of the word is no use of the
    // object to the compiler (0x7100927b20's loop before one is written for that).
    template <class I, class D, class C, class M>
    Unk_e84250_Callable(u64 object, I invoke, D dispose, C copy, M move) : field_0() {
        ::new (static_cast<void*>(field_20)) u64(object);
        field_0.field_0 = reinterpret_cast<void*>(invoke);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
        field_0.field_18 = reinterpret_cast<void*>(move);
    }
    ~Unk_e84250_Callable() { Dispose(); }

    Unk_e84250_Callable& operator=(const Unk_e84250_Callable& other) {
        Dispose();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    void Dispose() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Unk_e84250_Functions();
            dispose(field_20);
        }
    }

    Unk_e84250_Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_e84250_Callable, 0x80);
