// Scope: common
// Hands the child of a list's current entry to the object at +0x720.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_14f7960;
struct Unk_14f76f0 {
    u64 field_0;
};
s32 Unk_14f5f10(void* self, u32 minor, u32 major);
Unk_14f76f0* Unk_14f7960_findUsed(Unk_14f7960* self, s32 value);
void Unk_14e9160(Unk_239a418*, void*, bool);

struct Unk_14ef720_750 {
    u8 _0[0x10];
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_14ef720_750, field_10, 0x10);

class Unk_14ef720_720 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31(Unk_239a418_Ref<Unk_239a418> child);
};

struct Unk_14ef720_Self {
    u8 _0[0x6d8];
    u8 field_6d8[0x48];
    Unk_14ef720_720* field_720;
    u8 _728[0x28];
    Unk_14ef720_750* field_750;
};
PKMN_OFFSET_ASSERT(Unk_14ef720_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14ef720_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_14ef720_Self, field_750, 0x750);

// What 0x71014e9160 takes: where the node goes, and its name.
struct Unk_14ef720_Search {
    Unk_239a418** field_0;
    u64 field_8;
};

// The node of a name, below another.
static inline Unk_239a418* Unk_14ef720_Find(void* node, u64 name) {
    Unk_239a418* found = nullptr;
    Unk_14ef720_Search search = {&found, name};
    Unk_14e9160(static_cast<Unk_239a418*>(node), &search, false);
    return found;
}

// 0x71014ef720
void Unk_14ef720(void* a0, void*, u32 a2) {
    Unk_14ef720_Self* self = static_cast<Unk_14ef720_Self*>(a0);
    if (a2 == 0) {
        s32 index =
            Unk_14f5f10(self->field_750, self->field_750->field_14, self->field_750->field_10);
        u64 name =
            Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8), index)->field_0;
        Unk_239a418* node = Unk_14ef720_Find(self, name);
        self->field_720->vf31(Unk_239a418_Ref<Unk_239a418>(node));
    }
}
