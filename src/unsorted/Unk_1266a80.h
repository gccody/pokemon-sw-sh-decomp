#pragma once
// A callable that can be copied, 0x80 bytes (the shape of
// Unk_23d4470_Callable, src/unsorted/Unk_23d4470.h): four functions, then the
// storage of what's bound. +0x0 calls it, +0x8 disposes of it, +0x10 copies it
// to another callable's storage and +0x18 moves it there. Placeholder names:
// rename once the class is known.
#include <types.h>
#include <new>

class Unk_1266a80_Callable {
public:
    struct Functions {
        Functions() : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}

        void* field_0;
        void (*field_8)(void* storage);
        void (*field_10)(const void* src, void* dst);
        void (*field_18)(void* src, void* dst);
    };

    Unk_1266a80_Callable() {}
    template <class Call, class Dispose, class Copy, class Move, class T>
    Unk_1266a80_Callable(Call call, Dispose dispose, Copy copy, Move move, const T& bound)
        : functions() {
        new (storage) T(bound);
        functions.field_0 = reinterpret_cast<void*>(call);
        functions.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        functions.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
        functions.field_18 = reinterpret_cast<void (*)(void*, void*)>(move);
    }
    Unk_1266a80_Callable(const Unk_1266a80_Callable& other) : functions() { Take(other); }
    Unk_1266a80_Callable& operator=(const Unk_1266a80_Callable& other) {
        Reset();
        Take(other);
        return *this;
    }
    ~Unk_1266a80_Callable() { Reset(); }

    // Lets go of what it holds, and holds `bound` and its functions.
    template <class Call, class Dispose, class Copy, class Move, class T>
    void Set(Call call, Dispose dispose, Copy copy, Move move, const T& bound) {
        Reset();
        new (storage) T(bound);
        functions.field_0 = reinterpret_cast<void*>(call);
        functions.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        functions.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
        functions.field_18 = reinterpret_cast<void (*)(void*, void*)>(move);
    }

    void Reset() {
        if (void (*dispose)(void*) = functions.field_8) {
            functions = Functions();
            dispose(storage);
        }
    }

    Functions functions;
    alignas(16) u8 storage[0x60];

private:
    void Take(const Unk_1266a80_Callable& other) {
        if (void (*copy)(const void*, void*) = other.functions.field_10) {
            copy(other.storage, storage);
            functions = other.functions;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_1266a80_Callable, storage, 0x20);
PKMN_SIZE_ASSERT(Unk_1266a80_Callable, 0x80);
