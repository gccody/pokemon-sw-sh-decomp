#pragma once
// A callable kept in the object itself, with the four functions that call, destroy, copy and move
// it. Placeholder names: rename once the class is known.
#include <types.h>

// Objects to let go of, in an array of their own (src/gflib3/Unk_5f7ae0.cpp).
struct Unk_5f7ae0_Objects;

class alignas(16) Unk_5f8760 {
public:
    struct Table {
        void (*field_0)(void* storage);
        void (*field_8)(void* storage);
        void (*field_10)(const void* from, void* to);
        void (*field_18)(void* from, void* to);
    };

    struct Storage {
        u64 field_0[0xc];
    };

    Unk_5f8760() : field_0{} {}
    explicit Unk_5f8760(const Unk_5f7ae0_Objects& callable);
    Unk_5f8760(const Unk_5f8760& other) : field_0{} {
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(&other.field_20, &field_20);
            field_0 = other.field_0;
        }
    }
    Unk_5f8760(Unk_5f8760&& other) noexcept : field_0{} {
        if (other.field_0.field_18 != nullptr) {
            other.field_0.field_18(&other.field_20, &field_20);
            field_0 = other.field_0;
            other.Unk_Reset();
        }
    }
    ~Unk_5f8760() { Unk_Reset(); }

    // Destroys the callable, if there's one.
    void Unk_Reset() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0.field_18 = nullptr;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            destroy(&field_20);
        }
    }

    Table field_0;
    Storage field_20;
};
PKMN_SIZE_ASSERT(Unk_5f8760, 0x80);
PKMN_OFFSET_ASSERT(Unk_5f8760, field_20, 0x20);
