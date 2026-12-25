#pragma once
// The UI node Unk_24450e8 (vtable 0x71024450e8) that the battle spot's states append to their
// panes, and what they give it: a callable and a sound. Placeholder names: rename once the classes
// are known.
#include <new>

#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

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
    };

    struct alignas(16) Words {
        u64 field_0[4];
    };

    Unk_add740_Callable() : field_0() {}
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
    ~Unk_add740_Callable() { Unk_Drop(field_0.field_8); }

    // Holds a copy of the other's instead of its own, which `dispose` disposes of.
    void Assign(Dispose dispose, const Unk_add740_Callable& other) {
        Unk_Drop(dispose);
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }

    Ops field_0;
    alignas(16) u8 field_20[0x60];

private:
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

// A name that keeps its string object's reference when assigned: what the
// node's sound is.
struct Unk_24450e8_Name {
    Unk_24450e8_Name& operator=(const Unk_5cfaf0_Name& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        Unk_2399470* string = other.field_18;
        if (string)
            static_cast<Unk_239a4f8*>(string)->vf3();
        Unk_2399470* old = field_18;
        field_18 = string;
        if (old)
            static_cast<Unk_239a4f8*>(old)->vf4();
        return *this;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_2399470* field_18;
};
static_assert(sizeof(Unk_24450e8_Name) == 0x20, "Unk_24450e8_Name");

// A UI node (vtable 0x71024450e8), 0x2d0 bytes: three callables (+0x130,
// +0x1b0, +0x230) and a sound's name (+0x2b0). Its constructor is
// 0x71014ec620.
class Unk_24450e8 : public Unk_2444570 {
public:
    Unk_24450e8();
    ~Unk_24450e8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12() override;
    void vf15() override;
    void vf18(bool value) override;
    void vf19(bool value) override;
    void vf20(bool value) override;
    void vf22() override;
    void vf23() override;

    u8 _a0[0xa8 - 0xa0];
    u64 field_a8;
    u8 _b0[0x130 - 0xb0];
    Unk_add740_Callable field_130;
    Unk_add740_Callable field_1b0;
    Unk_add740_Callable field_230;
    Unk_24450e8_Name field_2b0;
};
static_assert(sizeof(Unk_24450e8) == 0x2d0, "Unk_24450e8");
PKMN_OFFSET_ASSERT(Unk_24450e8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_2b0, 0x2b0);

// A state's +0x4c0: the root of its panes.
struct Unk_24450e8_Panes {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_2444570> field_58;
};
PKMN_OFFSET_ASSERT(Unk_24450e8_Panes, field_58, 0x58);

struct Unk_24450e8_State {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x4b0];
    Unk_24450e8_Panes* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_24450e8_State, field_4c0, 0x4c0);

// A reference as one to a base class, taken over.
template <class Base, class T>
inline Unk_239a418_Ref<Base> Unk_24450e8_ToBase(Unk_239a418_Ref<T>&& ref) {
    Unk_239a418_Ref<Base> result;
    result.m_ptr = ref.Release();
    return result;
}
