// Scope: common
//
// The battle spot state Unk_23c9028's slots 15, 17, 18 and 19 (its siblings
// Unk_23c9150 and Unk_23c9278 share them: the same functions sit in their
// vtables), and the call of the callable its slot 8 hands its node
// (src/unsorted/Unk_add4d0.cpp). Then the matchmaking card Unk_23ca2e0's
// (src/unsorted/Unk_adfc90.h) slot 8 and the two nodes it appends to its
// panes, each with a callable on the card and its sound.
//
// The classes are declared by the generators (src/unsorted/types/Unk_ac5900.cpp)
// or by headers that don't declare these members, so they're written as free
// functions over the object. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_adfc90.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

class Unk_23c9028 : public Unk_23c9470 {};

struct Unk_ace0c0;
void Unk_ace0c0_call(Unk_ace0c0* self);

struct Unk_ace0e0;
void Unk_ace0e0_call(Unk_ace0e0* self);

u32 Unk_eb6530(void*);
void Unk_14ab0c0(u64 self, u64 key);
void Unk_ec3340(Unk_23bf428* self, const Unk_ec3340_Name& name, bool arg2, bool arg3);

// Unk_23c9470's: the pane of that name (hashed).
Unk_23c9470_630* Unk_acdfb0(Unk_23c9470* self, const char* name);

// 0x7100adebe0 (slot 15)
void Unk_adebe0(Unk_23c9028*, Unk_27e15e0_Layout* layout) {
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_detail_btlcup_01_lyt.bin"));
    Unk_27e15e0_MoveName(
        layout->field_30,
        Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_detail_btlcup_01_lyt.bin"));
}

// 0x7100adedc0 (slot 17)
void Unk_adedc0(Unk_23c9028* self) {
    if ((self->field_630->field_58 & 1) == 0) {
        self->field_630->field_58 |= 1;
        Unk_ace0c0_call(reinterpret_cast<Unk_ace0c0*>(self));
    }
}

// 0x7100adede0 (slot 18)
u32 Unk_adede0(Unk_23c9028* self) {
    return ~Unk_eb6530(self) & 1;
}

// 0x7100adee00 (slot 19)
void Unk_adee00(Unk_23c9028* self) {
    if (self->field_630->field_58 & 1)
        Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(self));
}

// The state, as the callable's call reads it.
struct Unk_adee20_State {
    u8 _0[0x5f8];
    Unk_239a418_Ref<Unk_239a418> field_5f8;
    u8 _600[0x4];
    u32 field_604;
};
PKMN_OFFSET_ASSERT(Unk_adee20_State, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_adee20_State, field_604, 0x604);

void Unk_adee20(void* storage) __attribute__((visibility("hidden")));

// 0x7100adee20: the call of the callable Unk_23c9028's slot 8 gives its node
// (its storage holds the state).
void Unk_adee20(void* storage) {
    Unk_adee20_State* self = *static_cast<Unk_adee20_State**>(storage);
    u64 target = reinterpret_cast<u64>(self->field_5f8.m_ptr);
    u64 key = 0x8f19754e80d8d221;
    Unk_14ab0c0(target, reinterpret_cast<u64>(&key));
    self->field_604 = 2;
}

// A type-erased callable, 0x80 bytes, defined as in src/unsorted/Unk_add4d0.cpp
// (move both to a header once one may be shared): an invoker (+0x0) that takes the storage (+0x20),
// what disposes of it (+0x8), what copies it (+0x10) and what moves it (+0x18).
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
// node's sound is (as src/unsorted/Unk_add4d0.cpp's).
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

// The UI node (vtable 0x71024450e8), 0x2d0 bytes, as src/unsorted/Unk_add4d0.cpp
// declares it: three callables (+0x130, +0x1b0, +0x230) and a sound's name
// (+0x2b0). Its constructor is 0x71014ec620.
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

// What the card's +0x4c0 points to: the root of its panes.
struct Unk_adefa0_4c0 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_2444570> field_58;
};
PKMN_OFFSET_ASSERT(Unk_adefa0_4c0, field_58, 0x58);

// Unk_23f4660's +0x100 member (Unk_23f4760, opaque in its header) as these
// functions read it.
struct Unk_adefa0_Body {
    u8 _0[0x3c0];
    Unk_adefa0_4c0* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_adefa0_Body, field_3c0, 0x3c0);

// The callables' functions: this TU's (reached with adrp + add, not through
// the GOT), as a lambda's would be, so hidden. Their calls take the card's
// buttons (src/unsorted/Unk_adf7e0.cpp).
struct Unk_ae0cb0;
struct Unk_ae0cb0_arg1;
struct Unk_ae0cc0;
struct Unk_ae0cc0_arg1;
struct Unk_ae0cf0;
struct Unk_ae0cf0_arg1;
struct Unk_ae0d00;
struct Unk_ae0d00_arg1;
void Unk_ae0c90(void* storage) __attribute__((visibility("hidden")));
void Unk_ae0ca0_update() __attribute__((visibility("hidden")));
void Unk_ae0cb0_set(const Unk_ae0cb0* self, Unk_ae0cb0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_ae0cc0_set(const Unk_ae0cc0* self, Unk_ae0cc0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_ae0cd0(void* storage) __attribute__((visibility("hidden")));
void Unk_ae0ce0_update() __attribute__((visibility("hidden")));
void Unk_ae0cf0_set(const Unk_ae0cf0* self, Unk_ae0cf0_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_ae0d00_set(const Unk_ae0d00* self, Unk_ae0d00_arg1* value)
    __attribute__((visibility("hidden")));

// The nodes' sound.
static const Unk_5cfad0_Literal Unk_23ca408("Play_UI_common_decide");

void Unk_adefa0(Unk_23ca2e0* self);

// 0x7100adeea0
void Unk_23ca2e0::vf8() {
    Unk_23c9470::vf8();
    field_858 = reinterpret_cast<u64>(Unk_acdfb0(this, "pane_N_matchmake_subdata"));
    field_860 = Unk_acdfb0(this, "pane_L_card_rival_search_P_matchmake_icon_00");
    field_868 = Unk_acdfb0(this, "pane_L_card_rival_search_T_matchmake_l_00");
    field_870 = reinterpret_cast<u64>(Unk_acdfb0(this, "pane_P_matchmake_icon_00"));
    field_878 = reinterpret_cast<u64>(Unk_acdfb0(this, "pane_L_rank_00"));
    Unk_ec3340(field_610.get(), Unk_ec3340_Name("L_matchmake_btlteam_00"), false, false);
    field_630->field_58 &= ~1;
    Unk_adefa0(this);
}

// 0x7100adefa0
// NON_MATCHING: Unk_New::Create<Unk_24450e8> (0x71007a3c20) is inlined here,
// twice; the original calls it (as src/unsorted/Unk_add4d0.cpp's
// Unk_add740). Its constructor (0x71014ec620) is only declared in this TU, so
// LLVM's call-site splitting doesn't split its call and Create stays small
// enough to inline. The constructor would need its sound (+0x2b0) to be the
// name Unk_5cfad0 returns (built in place), which the shared headers don't
// give it. The rest has the original's shape.
// Appends two nodes to the panes' root, with a callable on the card each and
// their sound.
void Unk_adefa0(Unk_23ca2e0* self) {
    {
        Unk_24450e8* node;
        {
            Unk_239a418_Ref<Unk_2444570> root =
                reinterpret_cast<Unk_adefa0_Body*>(&self->field_100)->field_3c0->field_58;
            node = Unk_New().Create<Unk_24450e8>(self->field_8);
            Unk_239a418_Ref<Unk_2444570> child(node);
            node->field_60 = 0xbb5b18588039fc7d;
            root.m_ptr->vf26(child);
        }
        node->field_a8 = 0x80000000;
        Unk_add740_Callable callback;
        callback.Set(self, Unk_ae0c90, Unk_ae0ca0_update, Unk_ae0cb0_set, Unk_ae0cc0_set);
        node->field_230 = callback;
        node->field_2b0 = Unk_23ca408.Unk_5cfad0();
    }
    {
        Unk_24450e8* node;
        {
            Unk_239a418_Ref<Unk_2444570> root =
                reinterpret_cast<Unk_adefa0_Body*>(&self->field_100)->field_3c0->field_58;
            node = Unk_New().Create<Unk_24450e8>(self->field_8);
            Unk_239a418_Ref<Unk_2444570> child(node);
            node->field_60 = 0xf0e49b23d9a58556;
            root.m_ptr->vf26(child);
        }
        node->field_a8 = 0x20000000;
        Unk_add740_Callable callback;
        callback.Set(self, Unk_ae0cd0, Unk_ae0ce0_update, Unk_ae0cf0_set, Unk_ae0d00_set);
        node->field_230 = callback;
        node->field_2b0 = Unk_23ca408.Unk_5cfad0();
    }
}
