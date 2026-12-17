// Scope: common
//
// Slot 8 of the battle spot state Unk_23c9028 (vtable 0x71023c9028, on
// Unk_23c9470: its destructor and vf_type are in Unk_23c9470's TU) and what it
// calls after: a UI node (Unk_24450e8) appended to the state's panes, with a
// callable and its sound ("Play_UI_common_page"). The class is declared by the
// generators (src/unsorted/types/Unk_ac5900.cpp), so its slot is written as a
// free function over it. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

class Unk_23c9028 : public Unk_23c9470 {};

// A type-erased callable, 0x80 bytes (as Unk_af5070_Callable,
// src/contents/btl_spot/source/state/Unk_af5070.cpp): an invoker (+0x0) that
// takes the storage (+0x20), what disposes of it (+0x8), what copies it
// (+0x10) and what moves it (+0x18).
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

    Unk_add740_Callable() : field_0() {}
    ~Unk_add740_Callable() { Reset(); }

    Unk_add740_Callable& operator=(const Unk_add740_Callable& other) {
        Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    // Holds a callable that captures one pointer.
    template <class A, class B, class C, class D>
    void Set(void* captured, A invoke, B dispose, C copy, D move) {
        field_0.field_0 = reinterpret_cast<Invoke>(invoke);
        field_0.field_8 = reinterpret_cast<Dispose>(dispose);
        field_0.field_10 = reinterpret_cast<Copy>(copy);
        field_0.field_18 = reinterpret_cast<Copy>(move);
        *reinterpret_cast<void**>(field_20) = captured;
    }

    Ops field_0;
    alignas(16) u8 field_20[0x60];

private:
    void Reset() {
        if (Dispose dispose = field_0.field_8) {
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

// What the state's +0x4c0 points to: the root of its panes.
struct Unk_add740_4c0 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_2444570> field_58;
};
PKMN_OFFSET_ASSERT(Unk_add740_4c0, field_58, 0x58);

// Unk_23f4660's +0x100 member (Unk_23f4760, opaque in its header) as these
// functions read it.
struct Unk_add740_Body {
    u8 _0[0x3c0];
    Unk_add740_4c0* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_add740_Body, field_3c0, 0x3c0);

// The callable's functions: this TU's (reached with adrp + add, not through
// the GOT), as a lambda's would be, so hidden.
struct Unk_adee80;
struct Unk_adee80_arg1;
struct Unk_adee90;
struct Unk_adee90_arg1;
void Unk_adee20(void* storage) __attribute__((visibility("hidden")));
void Unk_adee70_update() __attribute__((visibility("hidden")));
void Unk_adee80_set(const Unk_adee80* self, Unk_adee80_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_adee90_set(const Unk_adee90* self, Unk_adee90_arg1* value)
    __attribute__((visibility("hidden")));

// The node's sound.
static const Unk_5cfad0_Literal Unk_23ca2c8("Play_UI_common_page");

void Unk_add740(Unk_23c9028* self);

// 0x7100add700
void Unk_add700(Unk_23c9028* self) {
    self->Unk_23c9470::vf8();
    self->field_630->field_58 &= ~1;
    Unk_add740(self);
}

// 0x7100add740
// NON_MATCHING: the child's reference is stored to its stack slot as soon as
// Create returns; the original stores it after the node's +0x60 (with its
// reference added first). Here the slot's address is kept in a callee-saved
// register for the callable's storage later (the original computes it again),
// which moves the callable's stores around. The rest has the original's
// shape, Create<Unk_24450e8> (0x71007a3c20) called as there.
// Appends a node to the panes' root, with a callable on the state and its
// sound.
void Unk_add740(Unk_23c9028* self) {
    Unk_24450e8* node;
    {
        Unk_239a418_Ref<Unk_2444570> root =
            reinterpret_cast<Unk_add740_Body*>(&self->field_100)->field_3c0->field_58;
        node = Unk_New().Create<Unk_24450e8>(self->field_8);
        Unk_239a418_Ref<Unk_2444570> child(node);
        node->field_60 = 0xbb5b18588039fc7d;
        root.m_ptr->vf26(child);
    }
    node->field_a8 = 0x80000000;
    Unk_add740_Callable callback;
    callback.Set(self, Unk_adee20, Unk_adee70_update, Unk_adee80_set, Unk_adee90_set);
    node->field_230 = callback;
    node->field_2b0 = Unk_23ca2c8.Unk_5cfad0();
}
