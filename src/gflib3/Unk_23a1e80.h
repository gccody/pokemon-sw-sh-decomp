// Scope: common
// What the object of vtable 0x71023a1e80 keeps: the values of its map (+0x630) and the callables it
// calls each frame (+0x740). Placeholder names: rename once the classes are known.
#pragma once
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_696c00_Value {
    Unk_239a418_Ref<Unk_239a418> field_0;
    s32 field_8;
};

// A callable that says whether it's done: four functions, then what they work on.
class Unk_693f50_Callable {
public:
    struct Header {
        bool (*field_0)(void* storage, void* arg);
        void (*field_8)(void* storage);
        void* field_10;
        void (*field_18)(void* from, void* to);
    };

    Unk_693f50_Callable(Unk_693f50_Callable&& other) noexcept : header() { Unk_Take(other); }
    Unk_693f50_Callable& operator=(Unk_693f50_Callable&& other) noexcept {
        Unk_Reset();
        Unk_Take(other);
        return *this;
    }
    ~Unk_693f50_Callable() { Unk_Reset(); }

    bool operator()(void* arg) { return header.field_0(storage, arg); }
    void Unk_Take(Unk_693f50_Callable& other) {
        if (other.header.field_18 != nullptr) {
            other.header.field_18(other.storage, storage);
            header = other.header;
            other.Unk_Reset();
        }
    }
    void Unk_Reset() {
        if (void (*manager)(void*) = header.field_8) {
            header = {};
            manager(storage);
        }
    }

    Header header;
    alignas(16) u8 storage[0x60];
};
PKMN_SIZE_ASSERT(Unk_693f50_Callable, 0x80);
