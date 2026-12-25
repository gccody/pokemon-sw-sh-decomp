// Scope: common
// Playing a source on its own: the action that waits for it. Placeholder
// names.
#include "Unk_PlacementNew.h"
#include "containers.h"

void Unk_331150(void*);

// A pointer to something with a reference count.
struct Unk_37f340_Ref {
    u32* field_0;

    void operator=(const Unk_37f340_Ref& other) {
        u32* p = other.field_0;
        if (field_0 != nullptr)
            Unk_331150(field_0);
        if (p != nullptr)
            ++*p;
        field_0 = p;
    }
};

#pragma pack(push, 4)
struct Unk_37f340_Params {
    u64 field_0;
    u32 field_8;

    void operator=(const Unk_37f340_Params& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
    }
};

struct Unk_37f340_Item {
    virtual void vf0();
    virtual ~Unk_37f340_Item();

    void* field_8;
    u8 _10[0xc];
    Unk_37f340_Ref field_1c;
    Unk_37f340_Params field_24;
    u32 field_30;
    u8 _34[0x14];
};
#pragma pack(pop)
PKMN_OFFSET_ASSERT(Unk_37f340_Item, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_37f340_Item, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_37f340_Item, 0x48);

struct Unk_37f340_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(u32, u32, u32, u32);
};

struct Unk_37f340_Arg {
    u8 _0[0x10];
    void* field_10;
    u8 _18[8];
    Unk_37f340_Ref field_20;
    Unk_37f340_Params field_28;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_37f340_Arg, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_37f340_Arg, field_34, 0x34);

struct Unk_37f340_Self {
    void* field_0;
    void* field_8;
    void* field_10;
};

extern void* Unk_24bbbc0;

void Unk_33c6d0(void*, void*);
void Unk_3382d0(void*, void*);
u32 Unk_3419a0(void*, void*, void*);
u32 Unk_341a10(void*, void*, void*);
void Unk_341a80(void*, void*);

// 0x710037f340
u32 Unk_37f340(Unk_37f340_Self* self, Unk_37f340_Arg* arg, u32 a2, Unk_37f340_Obj* obj) {
    Unk_37f340_Item* item =
        static_cast<Unk_37f340_Item*>(Unk_3045e0(Unk_237e820, sizeof(Unk_37f340_Item)));
    if (item == nullptr)
        return 0x34;
    Unk_33c6d0(item, arg->field_10);
    if (Unk_3419a0(obj, self->field_0, item) != 1 || Unk_341a10(obj, self->field_8, item) != 1) {
        Unk_Delete(item);
        return 0x34;
    }
    Unk_341a80(obj, self->field_10);
    u32 result = obj->vf7(0xf, a2, 0, 0);
    if (result == 1) {
        item->field_8 = obj;
        item->field_30 = arg->field_34;
        item->field_24 = arg->field_28;
        item->field_1c = arg->field_20;
        Unk_3382d0(Unk_24bbbc0, item);
        return 1;
    }
    Unk_Delete(item);
    return result;
}
