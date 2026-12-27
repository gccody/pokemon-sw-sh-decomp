#pragma once
// How a camp's Pokemon grows or shrinks over time (0x7101229780): the curve's numbers and what is
// called with the value. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <new>
#include <type_traits>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// What is called with the object and the value, and the storage of what it captures.
class alignas(16) Unk_ea2670 {
public:
    struct Table {
        void (*field_0)(void* storage);
        void (*field_8)(void* storage);
        void (*field_10)(const void* from, void* to);
        void (*field_18)(void* from, void* to);
    };

    Unk_ea2670() : field_0{} {}
    // Takes what's captured, called and managed through the table.
    template <class T>
    Unk_ea2670(T&& captures, const Table& table) {
        ::new (static_cast<void*>(field_20))
            typename std::decay<T>::type(std::forward<T>(captures));
        field_0 = table;
    }
    Unk_ea2670(Unk_ea2670&& other) noexcept : field_0{} {
        if (other.field_0.field_18 != nullptr) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Unk_Reset();
        }
    }
    ~Unk_ea2670() { Unk_Reset(); }

    Unk_ea2670& operator=(const Unk_ea2670& other) {
        Unk_Reset();
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    // Holds another callable: what's captured, called and managed through the table.
    template <class T>
    void Unk_Set(T&& captures, const Table& table) {
        Unk_Reset();
        ::new (static_cast<void*>(field_20))
            typename std::decay<T>::type(std::forward<T>(captures));
        field_0.field_0 = table.field_0;
        field_0.field_8 = table.field_8;
        field_0.field_10 = table.field_10;
        field_0.field_18 = table.field_18;
    }

    // Destroys the callable, if there's one.
    void Unk_Reset() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0.field_18 = nullptr;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            destroy(field_20);
        }
    }

    Table field_0;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_ea2670, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_ea2670, 0x80);

struct Unk_1229780_Curve {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_1229780_Curve, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1229780_Curve, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_1229780_Curve, 0x30);

struct Unk_1229780_Params {
    Unk_1229780_Curve field_0;
    Unk_ea2670 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1229780_Params, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_1229780_Params, 0xb0);

void Unk_1229780(const Unk_1229780_Params& params,
                 Unk_239a418* object,
                 Unk_239a418_Allocator* allocator);
