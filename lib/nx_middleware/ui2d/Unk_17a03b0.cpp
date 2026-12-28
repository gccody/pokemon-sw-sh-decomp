// Scope: common
//
// ui2d: makes an animation's part from its resource (see Unk_17a0da0.cpp).
//
// Written from the executable. Placeholder names.
#include <types.h>
#include "nx_middleware/gfx/Unk_179cc10.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Unk_17a03b0_Object {
#define V(n) virtual void vf##n();
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11)
#undef V
    virtual void* vf12(const char* name, bool recursive);
};

struct Unk_17a0da0_Source {
    u8 _0[0x18];
    Unk_17a03b0_Object* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a0da0_Source, field_18, 0x18);

struct Unk_17a03b0_Maker {
    void* field_0;
    Unk_17a0da0_Source* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17a03b0_Maker, field_8, 0x8);

struct Unk_17a03b0_Resource {
    char field_0[0x40];
    char field_40[0x20];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_17a03b0_Resource, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a03b0_Resource, field_60, 0x60);

struct Unk_17a03b0_Item {
    Unk_179cc10_ListNode link;
    void* field_10;
    void* field_18;
    bool field_20;
    bool field_21;
    void* field_28;
    void* field_30;

    Unk_17a03b0_Item() : field_10(nullptr), field_18(nullptr), field_20(false), field_21(false), field_28(nullptr), field_30(nullptr) {}
};
PKMN_SIZE_ASSERT(Unk_17a03b0_Item, 0x38);
PKMN_OFFSET_ASSERT(Unk_17a03b0_Item, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a03b0_Item, field_28, 0x28);

// An animation's part.
struct Unk_17a0da0_Self {
    Unk_179cc10_ListNode link;
    void* field_10;
    void* field_18;
    void* field_20;
    Unk_179cc10_List field_28;
    Unk_179cc10_List field_38;
    void* field_48;
    void* field_50;
    void* field_58;
    void* field_60;
    Unk_179cc10_List field_68;
    void* field_78;
    Unk_17a03b0_Item field_80;
    Unk_17a03b0_Item field_b8;
    bool field_f0[5];
    bool field_f5;
    bool field_f6;
    void* field_f8;
    u8 _100[0x10];
    u32 field_110;
    Unk_179cc10_List field_118;

    Unk_17a0da0_Self()
        : field_10(nullptr), field_18(nullptr), field_20(nullptr), field_48(nullptr), field_50(nullptr),
          field_58(nullptr), field_60(nullptr), field_78(nullptr), field_f0(), field_f5(false), field_f6(false), field_f8(nullptr),
          field_110(0) {
        field_80.field_20 = true;
        field_b8.field_20 = true;
        field_f6 = false;
        field_f5 = false;
    }
};
PKMN_SIZE_ASSERT(Unk_17a0da0_Self, 0x128);
PKMN_OFFSET_ASSERT(Unk_17a0da0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17a0da0_Self, field_f5, 0xf5);
PKMN_OFFSET_ASSERT(Unk_17a0da0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17a0da0_Self, field_118, 0x118);

void Unk_17a0a00(void*, Unk_17a0da0_Self*, const Unk_17a03b0_Resource*);
void Unk_17a0da0(Unk_17a0da0_Self*, void*, Unk_17a0da0_Source*, const char*);
struct Unk_17a1120_Self;
struct Unk_17a1120_Resource;
void Unk_17a1120(void*, Unk_17a1120_Self*, const Unk_17a1120_Resource*);
void Unk_17a1350(void*, Unk_17a0da0_Self*, const Unk_17a03b0_Resource*);
u64 Unk_17a1750(void*);

// NON_MATCHING: `maker` and `part` have each other's register (x20, x21).
// 0x71017a03b0
void* Unk_17a03b0(void* a0, void* a1) {
    Unk_17a03b0_Maker* maker = static_cast<Unk_17a03b0_Maker*>(a0);
    const Unk_17a03b0_Resource* resource = static_cast<const Unk_17a03b0_Resource*>(a1);
    Unk_17a0da0_Self* part = static_cast<Unk_17a0da0_Self*>(Unk_27fd788(sizeof(Unk_17a0da0_Self), 4, Unk_27fd798));
    if (part != nullptr)
        new (part) Unk_17a0da0_Self();
    Unk_17a0a00(maker, part, resource);
    Unk_17a0da0(part, maker->field_0, maker->field_8, resource->field_0);
    Unk_17a1120(maker, reinterpret_cast<Unk_17a1120_Self*>(part), reinterpret_cast<const Unk_17a1120_Resource*>(resource));
    Unk_17a1350(maker, part, resource);
    part->field_110 = resource->field_60;
    if (resource->field_40[0] != 0)
        part->field_f8 = maker->field_8->field_18->vf12(resource->field_40, true);
    Unk_17a1750(part);
    return part;
}
