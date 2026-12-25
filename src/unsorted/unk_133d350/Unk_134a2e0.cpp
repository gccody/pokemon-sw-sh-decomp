// Scope: common
// Unk_2431a38 (vtable 0x7102431a48), a class of the block store
// (src/unsorted/Unk_2431de8.h) whose block is two entries of two slots each.
// A slot holds what 0x710076f7f0 writes of one of game/unk_761f70's objects
// (Unk_23a7aa8), and what that object's slot 5 reads back. vf7 is its key
// function: its vtables, destructors and thunks are emitted here. Placeholder
// names: rename once the class is known.
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_13630d0.h"
#include "unsorted/Unk_136af10.h"
#include "unsorted/Unk_2431de8.h"

// What game/unk_761f70 reads a slot into (vtable 0x71023a7ab8, constructed by
// 0x710076f440 and 0x710076f550), 0xb8 bytes. Its primary vtable is
// Unk_239a4c0's (its vf2 to vf4) with a slot of its own (5), and its
// references are added and dropped through the +0x48 interface's slots 2 and
// 3, as Unk_239a418_Handle's are (src/gflib3/Unk_239a418.h).
// src/unsorted/Unk_1373180.h declares it on Unk_239a418, which has the same
// reference calls but its own slot 5.
class Unk_23a7aa8 : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    Unk_23a7aa8(Unk_239a418_Allocator* allocator, u32 arg1, u32 arg2, void* arg3);

    using Unk_239a458::vf5;
    // Reads `slot` (vtable 0x71023a7ab8 slot 5, 0x710076f800).
    virtual void vf5(void* slot);

    u8 _50[0x68];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

struct Unk_7871c0_Arg;

// 0x71007871c0 (game/unk_761f70): an object made of `first` and `second`.
Unk_239a418_Ref<Unk_23a7aa8> Unk_7871c0(Unk_239a418_Allocator* allocator,
                                        Unk_239a418_Allocator* allocator2,
                                        Unk_23a7aa8* first,
                                        Unk_23a7aa8* second,
                                        const Unk_7871c0_Arg& arg);

// 0x710076f7f0 (game/unk_761f70): writes `self` into `slot`.
void Unk_76f7f0(void* self, void* slot);

// 0x7100767c40, 0x7100765f10 (game/unk_761f70): on the objects of an entry's
// two slots.
u32 Unk_767c40(void* first, void* second);
void Unk_765f10(void* self, void* other);

// 0x7100762930, 0x7100762940 (src/unsorted/leaf/Unk_7626f0.cpp): two numbers
// of an object, from what it holds at +0x98 (as src/unsorted/Unk_ecff80.cpp
// reads them).
struct Unk_762930;
struct Unk_762940;
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762940_call(const Unk_762940* self);

// 0x7101367890
bool Unk_1367890(void* self, u16 id, u16 arg2);

// 0x7100ead110: a random seed (8 random bytes from the SDK).
u64 Unk_ead110();

// The owner of the block stores (src/unsorted/Unk_1298270.h).
struct Unk_24ba4e0_Type {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_1d8;
    u8 _1e0[0x8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
    u8 _1f0[0x18];
    Unk_239a418_Ref<Unk_239a418> field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_208, 0x208);

// What a client's entry makes at +0x8 (as src/battle/battle_engine/
// Unk_7cca80.cpp declares it): its constructor is 0x710067b990.
struct Unk_67be60 : public Unk_239a418 {
    explicit Unk_67be60(u32 arg);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_67be60, 0x80);

// 0x710136b690, 0x710137baf0 (src/unsorted/leaf/Unk_1361f80.cpp): what
// Unk_24ba4e0 holds at +0x1e8 and +0x208 keep at +0x100 and +0x190.
struct Unk_136b690;
struct Unk_137baf0;
u32 Unk_136b690_getField100(const Unk_136b690* self);
u32 Unk_137baf0_getField190(const Unk_137baf0* self);

// 0x710134a210: a number below `max`, from Unk_2431a20.
u32 Unk_134a210(u32 max);

// The generator Unk_134ae00 seeds with an entry's seed, and Unk_134a210 draws
// from.
extern Unk_ead0f0_Random Unk_2431a20 __attribute__((visibility("hidden")));

// What 0x71007871c0 (game/unk_761f70) makes an object of two slots' objects
// with.
struct Unk_7871c0_Arg {
    u32 field_0;
    Unk_67be60* field_8;
    bool field_10;
    u32 (*field_18)(u32 max);
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_7871c0_Arg, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_7871c0_Arg, 0x28);

// A xoroshiro128+ generator (as in src/unsorted/Unk_136bd20.cpp).
class Unk_134a2e0_Random {
public:
    u64 Unk_Next() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    // A number below `max`: the low bits of draws, until one is below it.
    u32 Unk_Below(u32 max) {
        u32 mask = ~0u >> __builtin_clz(max - 1);
        u32 value;
        do {
            value = Unk_Next() & mask;
        } while (value >= max);
        return value;
    }

    u64 field_0;
    u64 field_8;
};

// The global that holds the generator (as in src/unsorted/Unk_136bd20.cpp).
struct Unk_24ba5a8_Type {
    u8 _0[0x98];
    Unk_134a2e0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_98, 0x98);

extern Unk_24ba5a8_Type* Unk_24ba5a8;

// The chance (out of 101) that vf_134aa70 sets an entry's flag: by
// Unk_134ad20's result, then Unk_1367890's.
extern const u8 Unk_1aa1c40[2][2] __attribute__((visibility("hidden")));

// A slot: whether it's used, then the object written into it.
struct Unk_134a4a0_Slot {
    bool field_0;
    u8 field_1[0x148];
};
PKMN_SIZE_ASSERT(Unk_134a4a0_Slot, 0x149);

struct Unk_134a4a0_Entry {
    Unk_134a4a0_Slot field_0[2];
    u32 field_294;  // a counter: at 181, the entry may get its flag
    u64 field_298;  // a seed, from when it got it
    u8 field_2a0;   // the flag
    u8 _2a1[0x17];
};
PKMN_OFFSET_ASSERT(Unk_134a4a0_Entry, field_294, 0x294);
PKMN_OFFSET_ASSERT(Unk_134a4a0_Entry, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_134a4a0_Entry, field_2a0, 0x2a0);
PKMN_SIZE_ASSERT(Unk_134a4a0_Entry, 0x2b8);

// The block: what goes to the store.
struct Unk_134a4a0_T {
    Unk_134a4a0_Entry field_0[2];
};
PKMN_SIZE_ASSERT(Unk_134a4a0_T, 0x570);

// The block's key in the store.
extern const u32 Unk_1f33c80;

// claims Unk_2431a38
class Unk_2431a38 : public Unk_2431de8 {
public:
    Unk_2431a38();
    ~Unk_2431a38() override;
    void vf7() override;
    void vf8() override;
    void vf9() override;

    Unk_239a418_Ref<Unk_23a7aa8> Unk_134a700(Unk_239a418_Allocator* allocator, u32 index, u32 slot);
    u8 Unk_134a6d0(u32 index);
    bool Unk_134a830(u32 index, void* object);
    void Unk_134a8f0(u32 index, u32 slot);
    u32 Unk_134a960(Unk_239a418_Allocator* allocator, u32 index, u32 slot);
    u16 Unk_134a9d0(Unk_239a418_Allocator* allocator, u32 index, u32 slot);
    bool Unk_134aa40(u32 index);
    void Unk_134aa70(Unk_239a418_Allocator* allocator);
    u32 Unk_134ad20(Unk_239a418_Allocator* allocator, u32 index);
    Unk_239a418_Ref<Unk_23a7aa8> Unk_134ae00(Unk_239a418_Allocator* allocator, u32 index);
    void Unk_134b0b0(u32 index);

    Unk_134a4a0_T field_60;
};
PKMN_OFFSET_ASSERT(Unk_2431a38, field_60, 0x60);

static void Unk_Write(Unk_2431a38* self) {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    Unk_13471e0_Store* store = Unk_137e480(owner, which);
    Unk_134a4a0_T* data = &self->field_60;
    u64 size = sizeof(self->field_60);
    store->Unk_13456e0(Unk_1f33c80, data, size);
}

// 0x710134a2e0
Unk_2431a38::Unk_2431a38() : field_60() {}

// 0x710134a330: empty every slot (what a new object writes), and write the
// block.
void Unk_2431a38::vf7() {
    Unk_239a418_Allocator* allocator = field_8;
    Unk_239a418_Ref<Unk_23a7aa8> object(
        Unk_New().Create<Unk_23a7aa8>(allocator, allocator, 0, 0, nullptr));
    for (Unk_134a4a0_Entry& entry : field_60.field_0) {
        for (Unk_134a4a0_Slot& slot : entry.field_0) {
            Unk_76f7f0(object.m_ptr, slot.field_1);
            slot.field_0 = false;
        }
    }
    Unk_Write(this);
}

// 0x710134a5e0
void Unk_2431a38::vf8() {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    Unk_13471e0_Store* store = Unk_137e480(owner, which);
    Unk_134a4a0_T* data = &field_60;
    u64 size = sizeof(field_60);
    if (!store->Unk_1346030(Unk_1f33c80, data, size).field_0 && store->field_58 != nullptr)
        store->field_58->vf10(&Unk_1f33c80);
}

// 0x710134a670
void Unk_2431a38::vf9() {
    Unk_Write(this);
}

// 0x710134a6d0: how many slots of the entry are used.
u8 Unk_2431a38::Unk_134a6d0(u32 index) {
    if (index < 2) {
        Unk_134a4a0_Entry& entry = field_60.field_0[index];
        int count = 0;
        for (const Unk_134a4a0_Slot& slot : entry.field_0)
            count += slot.field_0;
        return count;
    }
    return 0;
}

// 0x710134a700: an object read from a slot.
// NON_MATCHING: block order: the null return is laid out before the read (the
// original's is after it, `cmp #2; b.hs`). With the read in the `if` and the
// null return after it, the object is constructed in the return slot (its
// store moves before vf5, which becomes a tail call); only `return
// std::move(object)` there gives the original's code, with its compare as
// `cmp #1; b.hi`.
Unk_239a418_Ref<Unk_23a7aa8> Unk_2431a38::Unk_134a700(Unk_239a418_Allocator* allocator,
                                                      u32 index,
                                                      u32 slot) {
    if (index > 1 || slot > 1)
        return Unk_239a418_Ref<Unk_23a7aa8>();
    Unk_239a418_Ref<Unk_23a7aa8> object(
        Unk_New().Create<Unk_23a7aa8>(allocator, allocator, 0, 0, nullptr));
    object.m_ptr->vf5(field_60.field_0[index].field_0[slot].field_1);
    return object;
}

// 0x710134a830: write `object` into the entry's first free slot.
bool Unk_2431a38::Unk_134a830(u32 index, void* object) {
    if (index > 1)
        return false;
    for (u32 slot = 0; slot < 2; slot++) {
        if (!field_60.field_0[index].field_0[slot].field_0) {
            Unk_76f7f0(object, field_60.field_0[index].field_0[slot].field_1);
            field_60.field_0[index].field_0[slot].field_0 = true;
            if (Unk_134a6d0(index) == 2)
                field_60.field_0[index].field_294 = 0;
            return true;
        }
    }
    return false;
}

// 0x710134a8f0: empty a slot, moving the second one to the first if that's
// the one left.
void Unk_2431a38::Unk_134a8f0(u32 index, u32 slot) {
    if (index > 1 || slot > 1)
        return;
    Unk_134a4a0_Entry& entry = field_60.field_0[index];
    entry.field_0[slot].field_0 = false;
    if (!entry.field_0[0].field_0 && entry.field_0[1].field_0) {
        entry.field_0[0] = entry.field_0[1];
        entry.field_0[1].field_0 = false;
    }
}

// 0x710134a960
u32 Unk_2431a38::Unk_134a960(Unk_239a418_Allocator* allocator, u32 index, u32 slot) {
    if (index < 2 && slot < 2) {
        Unk_239a418_Ref<Unk_23a7aa8> object = Unk_134a700(allocator, index, slot);
        return Unk_762930_call(reinterpret_cast<const Unk_762930*>(object.m_ptr));
    }
    return 0;
}

// 0x710134a9d0
u16 Unk_2431a38::Unk_134a9d0(Unk_239a418_Allocator* allocator, u32 index, u32 slot) {
    if (index < 2 && slot < 2) {
        Unk_239a418_Ref<Unk_23a7aa8> object = Unk_134a700(allocator, index, slot);
        return Unk_762940_call(reinterpret_cast<const Unk_762940*>(object.m_ptr));
    }
    return 0;
}

// 0x710134aa40
bool Unk_2431a38::Unk_134aa40(u32 index) {
    if (index < 2)
        return field_60.field_0[index].field_2a0 != 0;
    return false;
}

// 0x710134ad20
u32 Unk_2431a38::Unk_134ad20(Unk_239a418_Allocator* allocator, u32 index) {
    if (Unk_134a6d0(index) < 2)
        return true;
    Unk_239a418_Ref<Unk_23a7aa8> first = Unk_134a700(allocator, index, 0);
    Unk_239a418_Ref<Unk_23a7aa8> second = Unk_134a700(allocator, index, 1);
    return Unk_767c40(first.m_ptr, second.m_ptr);
}

// 0x710134aa70: count up the entries whose two slots are used; at 181, maybe
// set the entry's flag, and update the slots' objects from each other.
void Unk_2431a38::Unk_134aa70(Unk_239a418_Allocator* allocator) {
    for (u32 i = 0; i < 2; i++) {
        Unk_134a4a0_Entry& entry = field_60.field_0[i];
        if (Unk_134a6d0(i) < 2)
            continue;
        if (++entry.field_294 < 181)
            continue;
        entry.field_294 = 0;
        Unk_239a418_Ref<Unk_239a418> owner = Unk_24ba4e0->field_1d8;
        bool flag = Unk_1367890(owner.m_ptr, 0x277, 1);
        if (entry.field_2a0 == 0) {
            u32 result = Unk_134ad20(allocator, i);
            if (Unk_24ba5a8->field_98->Unk_Below(101) < Unk_1aa1c40[result][flag]) {
                entry.field_2a0 = 1;
                entry.field_298 = Unk_ead110();
            }
            Unk_239a418_Ref<Unk_23a7aa8> first = Unk_134a700(allocator, i, 0);
            Unk_239a418_Ref<Unk_23a7aa8> second = Unk_134a700(allocator, i, 1);
            Unk_765f10(first.m_ptr, second.m_ptr);
            Unk_765f10(second.m_ptr, first.m_ptr);
            Unk_76f7f0(first.m_ptr, entry.field_0[0].field_1);
            Unk_76f7f0(second.m_ptr, entry.field_0[1].field_1);
        }
    }
}

// 0x710134ae00: the object the entry's two slots make, once its flag is set
// (clearing it).
Unk_239a418_Ref<Unk_23a7aa8> Unk_2431a38::Unk_134ae00(Unk_239a418_Allocator* allocator, u32 index) {
    if (index >= 2)
        return Unk_239a418_Ref<Unk_23a7aa8>();
    if (!field_60.field_0[index].field_2a0)
        return Unk_239a418_Ref<Unk_23a7aa8>();
    field_60.field_0[index].field_2a0 = 0;
    Unk_239a418_Ref<Unk_239a418> owner_1d8 = Unk_24ba4e0->field_1d8;
    Unk_239a418_Ref<Unk_239a418> owner_208 = Unk_24ba4e0->field_208;
    Unk_239a418_Ref<Unk_2432540> owner_1e8 = Unk_24ba4e0->field_1e8;
    Unk_239a418_Ref<Unk_67be60> object(Unk_New().Create<Unk_67be60>(allocator, 0xd));
    owner_1e8.m_ptr->Unk_136b520(object.m_ptr);
    Unk_2431a20.Unk_ead0f0(field_60.field_0[index].field_298);
    Unk_7871c0_Arg arg = {
        Unk_136b690_getField100(reinterpret_cast<const Unk_136b690*>(owner_1e8.m_ptr)),
        object.m_ptr,
        Unk_1367890(owner_1d8.m_ptr, 0x278, 1),
        Unk_134a210,
        static_cast<u8>(
            Unk_137baf0_getField190(reinterpret_cast<const Unk_137baf0*>(owner_208.m_ptr))),
    };
    Unk_239a418_Ref<Unk_23a7aa8> first = Unk_134a700(allocator, index, 0);
    Unk_239a418_Ref<Unk_23a7aa8> second = Unk_134a700(allocator, index, 1);
    return Unk_7871c0(allocator, allocator, first.m_ptr, second.m_ptr, arg);
}

// 0x710134b0b0
void Unk_2431a38::Unk_134b0b0(u32 index) {
    if (index > 1)
        return;
    field_60.field_0[index].field_2a0 = 0;
}

// 0x710134b0d0, 0x710134b120, 0x710134b170, 0x710134b1c0, 0x710134b210
Unk_2431a38::~Unk_2431a38() {}
