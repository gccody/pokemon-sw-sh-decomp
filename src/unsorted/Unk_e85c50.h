#pragma once
// The element of a table (src/unsorted/Unk_e85c50.cpp): a name with two type-erased callables.
// Placeholder names: rename once the class is known.
#include <utility>

#include <types.h>

// What a callable calls, each with the storage (+0x20): what runs it, what disposes of it, what
// copies it and what moves it to another storage.
struct Unk_e85c50_Functions {
    void (*field_0)(void*);
    void (*field_8)(void*);
    void (*field_10)(const void*, void*);
    void (*field_18)(void*, void*);
};

// A callable, 0x80 bytes. Moving one leaves the other empty.
class Unk_e85c50_Callable {
public:
    // The functions are cleared as plain words: to the compiler their stores are no pointers'.
    Unk_e85c50_Callable(const Unk_e85c50_Callable& other) {
        u64* words = reinterpret_cast<u64*>(&field_0);
        words[0] = 0;
        words[1] = 0;
        words[2] = 0;
        words[3] = 0;
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    Unk_e85c50_Callable(Unk_e85c50_Callable&& other) : field_0() {
        if (other.field_0.field_18) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Reset();
        }
    }
    ~Unk_e85c50_Callable() { Reset(); }

    void Reset() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Unk_e85c50_Functions();
            dispose(field_20);
        }
    }

    Unk_e85c50_Functions field_0;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_e85c50_Callable) == 0x80, "Unk_e85c50_Callable");

struct Unk_e85c50_Element {
    u64 field_0;
    Unk_e85c50_Callable field_10;
    Unk_e85c50_Callable field_90;
};
static_assert(sizeof(Unk_e85c50_Element) == 0x110, "Unk_e85c50_Element");
PKMN_OFFSET_ASSERT(Unk_e85c50_Element, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e85c50_Element, field_90, 0x90);
