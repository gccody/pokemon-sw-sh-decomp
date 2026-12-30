#pragma once
// Scope: common
// What the object of 0x71006917a0 keeps for each Unk_239bd80 it's given: a node and what that hands
// on. Placeholder names: rename once the classes are known.
#include <atomic>
#include <new>

#include "gflib3/Unk_2399708.h"
#include "gflib3/Unk_239a418.h"

// 0x71005d76c0: constructs a node that runs a callable.
void Unk_5d76c0(void* self, u64 arg);

struct Unk_6917a0_Self;
struct Unk_691f80_Item;

// What an item's node calls: 0x7100692370, on what's made here and the item (0x7100692590,
// 0x71006925a0 and 0x71006925b0 destroy, copy and move the two).
struct Unk_692370_Function {
    Unk_6917a0_Self* field_0;
    Unk_691f80_Item* field_8;
};
void Unk_692370(void* storage) __attribute__((visibility("hidden")));
void Unk_692590_update() __attribute__((visibility("hidden")));
struct Unk_6925a0;
void Unk_6925a0_set(const Unk_6925a0* self, Unk_6925a0* value)
    __attribute__((visibility("hidden")));
struct Unk_6925b0;
void Unk_6925b0_set(const Unk_6925b0* self, Unk_6925b0* value)
    __attribute__((visibility("hidden")));

// The callable of an item's node.
struct Unk_691f80_Callable {
    struct Functions {
        void (*field_0)(void*);
        void (*field_8)(void*);
        void (*field_10)(const Unk_6925a0*, Unk_6925a0*);
        void (*field_18)(const Unk_6925b0*, Unk_6925b0*);
    };

    void Clear() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0 = Functions();
            dispose(field_20);
        }
    }
    void operator=(const Unk_692370_Function& function) {
        Clear();
        ::new (static_cast<void*>(field_20)) Unk_692370_Function(function);
        field_0.field_0 = &Unk_692370;
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_692590_update);
        field_0.field_10 = &Unk_6925a0_set;
        field_0.field_18 = &Unk_6925b0_set;
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};

// An item's node (Unk_2399928, whose constructor here takes no owner): 0x71005d76c0 constructs it.
class Unk_691f80_Node : public Unk_2399708 {
public:
    Unk_691f80_Callable field_2a0;
};
PKMN_SIZE_ASSERT(Unk_691f80_Node, 0x320);
PKMN_OFFSET_ASSERT(Unk_691f80_Node, field_2a0, 0x2a0);
struct Unk_691f80_NewNode {
    explicit Unk_691f80_NewNode(Unk_239a458* owner) {
        Unk_5d76c0(this, reinterpret_cast<u64>(owner));
    }

    u8 _0[8];
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    alignas(16) u8 _30[0x2f0];
};
PKMN_SIZE_ASSERT(Unk_691f80_NewNode, 0x320);

struct Unk_691f80_Item {
    // Whether the object it's for is gone, or it never had one.
    bool Unk_IsFree() const {
        return field_140.m_ptr == nullptr ||
               field_140.m_ptr->field_54.load(std::memory_order_acquire) == 0;
    }

    u64 field_0[0x28];
    Unk_239a418_Ref2<Unk_239a418_Handle> field_140;
    Unk_239a418_Ref2<Unk_691f80_Node> field_148;
    u32 field_150;
};
PKMN_SIZE_ASSERT(Unk_691f80_Item, 0x158);
PKMN_OFFSET_ASSERT(Unk_691f80_Item, field_140, 0x140);
