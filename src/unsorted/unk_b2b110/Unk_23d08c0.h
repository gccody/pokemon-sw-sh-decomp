#pragma once
// What the battle scene's things are loaded by (vtable 0x71023d08d0): the entries it keeps for
// the ones it was asked for, by kind, and the ones it was told to have ready. Placeholder names:
// rename once the classes are known.
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_LockHandle.h"
#include "unsorted/unk_b2b110/Unk_23d2148_Handle.h"

// What is loaded, whatever it's for.
class Unk_27d8528 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u32 Unk_Get60() const { return field_60; }

    u32 field_60;  // its type
};
// What is loaded, of any kind.
class Unk_27d85b8 : public Unk_27d8528 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }

    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void* a1);
    virtual void vf9(void* a1, u32 a2);
    virtual void vf10(void* a1, u32 a2);
    virtual bool vf11();
    virtual void vf12();
    virtual void vf13();
    virtual bool vf14();
    virtual bool vf15();

    u8 _64[0xc];
    u32 field_70;  // its kind
};
PKMN_OFFSET_ASSERT(Unk_27d85b8, field_70, 0x70);

// What is asked for: its type, where it's to go, its kind and what it's made from.
struct Unk_b676f0_Wanted {
    u8 _0[0x8];
    u32 field_8;
    Unk_239a418_Allocator* field_10;
    u32 field_18;
    u8 _20[0x8];
    u64 field_28;
    u64 field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_b676f0_Wanted, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b676f0_Wanted, field_38, 0x38);

// A handle of something, and how far it is: 0 for nothing.
struct Unk_23d08c0_Slot {
    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_23d08c0_Slot, 0x10);

struct Unk_b60780_List;

// The entries of one kind.
struct Unk_b67dd0_Self;
struct Unk_23d08c0_Entries {
    Unk_b67dd0_Self* field_0;
    u8 _8[0x18];
};

// Something to have ready.
struct Unk_23d08c0_Wanted {
    Unk_239a418_Allocator* field_0;
    u32 field_8;
    u64 field_10[4];
    u64 field_30;
    u8 _38[0x44 - 0x38];
    u32 field_44;
    u8 _48[8];
    u64 field_50;
    bool field_58;  // still wanted
};
PKMN_OFFSET_ASSERT(Unk_23d08c0_Wanted, field_44, 0x44);
PKMN_SIZE_ASSERT(Unk_23d08c0_Wanted, 0x60);

struct Unk_23d08c0_ListAllocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size, u32 alignment);
    virtual void vf3(void* data, u64 size, u32 alignment);
};
void Unk_b6c3d0(void* self, void* from);
// The things to have ready, passed by value.
struct Unk_23d08c0_List {
    Unk_23d08c0_List(const Unk_23d08c0_List& other) {
        Unk_b6c3d0(this, const_cast<Unk_23d08c0_List*>(&other));
    }
    ~Unk_23d08c0_List() {
        if (field_0 != nullptr) {
            field_8 = field_0;
            field_18->vf3(field_0, reinterpret_cast<u64>(field_10) - reinterpret_cast<u64>(field_0),
                          8);
        }
    }
    size_t size() const { return field_8 - field_0; }
    Unk_23d08c0_Wanted& operator[](size_t i) { return field_0[i]; }
    Unk_23d08c0_Wanted* begin() { return field_0; }
    Unk_23d08c0_Wanted* end() { return field_8; }

    Unk_23d08c0_Wanted* field_0;
    Unk_23d08c0_Wanted* field_8;
    Unk_23d08c0_Wanted* field_10;
    Unk_23d08c0_ListAllocator* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_SIZE_ASSERT(Unk_23d08c0_List, 0x30);

struct Unk_b6bd90_Resource;
class Unk_23d08c0 : public Unk_239a418 {
public:
    s32 field_60;
    u8 _64[4];
    u64 field_68[10];  // a bit for each
    s32 field_b8;
    bool field_bc;
    bool field_bd;
    bool field_be;
    Unk_239a418_Ref<Unk_239a418_Handle> field_c0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_c8;
    u8 _d0[0x1f0 - 0xd0];
    bool field_1f0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_1f8;
    const Unk_b6bd90_Resource* field_200;
    Unk_2778770 field_208;
    Unk_239a418_Allocator* field_220;
    Unk_b60780_List* field_228;
    u8 _230[0x18];
    // Of the kinds 2 to 7.
    Unk_23d08c0_Entries field_248;
    Unk_23d08c0_Entries field_268;
    Unk_23d08c0_Entries field_288;
    Unk_23d08c0_Entries field_2a8;
    Unk_23d08c0_Entries field_2c8;
    Unk_23d08c0_Entries field_2e8;
    Unk_239a418_Ref<Unk_239a418> field_308;
    Unk_23d08c0_Slot field_310[28];
    Unk_23d08c0_Slot field_4d0[8];
    Unk_23d08c0_Slot field_550[28];
    Unk_23d08c0_Slot field_710[7];
};
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_710, 0x710);
