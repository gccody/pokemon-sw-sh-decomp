// Scope: common
// Wwise: the end of what a playing voice was started with (Unk_237c610): its
// list of actions, its game object and its name. Placeholder names.
#include <types.h>
#include "Unk_PlacementNew.h"
#include "block_pool.h"

struct Unk_2383cc0;

void Unk_308aa0(void* self);  // releases a reference
void Unk_331150(void* self);  // releases a reference
void Unk_3e1580(Unk_2383cc0* self);
bool Unk_3b59a0(void* self, u64 id);
extern void* Unk_24bbbd0;

struct Unk_305720_Obj;
struct Unk_30c090_Ref {
    Unk_305720_Obj* field_0;

    ~Unk_30c090_Ref() {
        Set(nullptr);
        if (field_0 != nullptr) {
            Unk_308aa0(field_0);
            field_0 = nullptr;
        }
    }

    void Set(Unk_305720_Obj* object) {
        Unk_305720_Obj* old = field_0;
        field_0 = object;
        if (old != nullptr)
            Unk_308aa0(old);
    }
};

struct Unk_30c090_Entry {
    Unk_30c090_Ref field_0;
    u8 _8[8];
    s64 field_10;  // when it starts
    u32 field_18;
    s32 field_1c;
    s32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_30c090_Entry, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30c090_Entry, field_20, 0x20);

struct Unk_30c090_Item {
    Unk_30c090_Item* next;
    Unk_30c090_Entry item;
};

struct Unk_30bcf0_Object {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;  // reference count

    void Release() {
        if (--field_50 == 0) {
            int pool = Unk_237e820;
            vf0();
            Unk_3047c0(pool, this);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_30bcf0_Object, field_50, 0x50);

struct Unk_30bcf0_Name {
    void* field_0;

    ~Unk_30bcf0_Name() {
        if (field_0 != nullptr)
            Unk_331150(field_0);
    }
};

struct Unk_30bcf0_Params {
    u8 _0[0x30];

    ~Unk_30bcf0_Params() { Unk_3e1580(reinterpret_cast<Unk_2383cc0*>(this)); }
};

struct Unk_237c610 {
    virtual void vf0();
    u8 _8[0x10];
    Unk_30bcf0_Name field_18;
    u8 _20[0x10];
    Unk_30bcf0_Object* field_30;
    u8 _38[8];
    Unk_ListPolicy<Unk_30c090_Item, Unk_ListNoCount, Unk_ListNoLast> field_40;
    u8 _48[0x10];
    Unk_30bcf0_Params field_58;

    ~Unk_237c610();

    // Deletes the items from the first one on.
    void Unk_30c090() {
        auto it = field_40.BeginEx();
        while (!field_40.IsEmpty()) {
            Unk_30c090_Item* item = it.item;
            it = field_40.Erase(it);
            Unk_Delete(item);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_237c610, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_237c610, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_237c610, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_237c610, field_58, 0x58);

// 0x710030bcf0
Unk_237c610::~Unk_237c610() {
    Unk_30c090();
    Unk_3b59a0(Unk_24bbbd0, reinterpret_cast<u64>(this));
    field_40.RemoveAll();
    if (field_30 != nullptr) {
        field_30->Release();
        field_30 = nullptr;
    }
}

// 0x710030c090
void Unk_30c090(void* self) {
    static_cast<Unk_237c610*>(self)->Unk_30c090();
}
