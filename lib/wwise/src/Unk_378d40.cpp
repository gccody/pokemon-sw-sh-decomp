// Scope: common
// Unk_HashListBare::Reserve for three kinds of item, and the array of the
// objects of Unk_378d40.h. Placeholder names.
#include "Unk_HashList.h"
#include "Unk_378d40.h"

struct Unk_378d40_Item {
    u8 _0[0x10];
    u32 field_10;  // key
    Unk_378d40_Item* field_18;  // next
};
struct Unk_378d40_Policy {
    static u32 Key(Unk_378d40_Item* item) { return item->field_10; }
    static Unk_378d40_Item*& Next(Unk_378d40_Item* item) { return item->field_18; }
};

struct Unk_3900a0_Item {
    u8 _0[0x4c];
    u32 field_4c;  // key
    u8 _50[0x18];
    Unk_3900a0_Item* field_68;  // next
};
struct Unk_3900a0_Policy {
    static u32 Key(Unk_3900a0_Item* item) { return item->field_4c; }
    static Unk_3900a0_Item*& Next(Unk_3900a0_Item* item) { return item->field_68; }
};

struct Unk_3a1490_Item {
    u32 field_0;  // key
    Unk_3a1490_Item* field_8;  // next
};
struct Unk_3a1490_Policy {
    static u32 Key(Unk_3a1490_Item* item) { return item->field_0; }
    static Unk_3a1490_Item*& Next(Unk_3a1490_Item* item) { return item->field_8; }
};

// The key of these items is two numbers.
struct Unk_3a3d40_Item {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    Unk_3a3d40_Item* field_10;  // next
};
struct Unk_3a3d40_Policy {
    static u32 Key(Unk_3a3d40_Item* item) { return item->field_0 + item->field_8; }
    static Unk_3a3d40_Item*& Next(Unk_3a3d40_Item* item) { return item->field_10; }
};

// 0x7100378d40
template u32 Unk_HashListBare<Unk_378d40_Item, Unk_378d40_Policy>::Reserve(u32);
// 0x71003900a0
template u32 Unk_HashListBare<Unk_3900a0_Item, Unk_3900a0_Policy>::Reserve(u32);
// 0x71003a1490
template u32 Unk_HashListBare<Unk_3a1490_Item, Unk_3a1490_Policy>::Reserve(u32);
// 0x71003a3d40
template u32 Unk_HashListBare<Unk_3a3d40_Item, Unk_3a3d40_Policy>::Reserve(u32);

struct Unk_399620_Item {
    Unk_399620_Item* field_0;  // next
    u32 field_8;  // key
};
struct Unk_399620_Policy {
    static u32 Key(Unk_399620_Item* item) { return item->field_8; }
    static Unk_399620_Item*& Next(Unk_399620_Item* item) { return item->field_0; }
};

// 0x7100399620
template u32 Unk_HashList<Unk_399620_Item, Unk_399620_Policy>::Reserve(u32);

// 0x71003790e0: lets go of the objects and frees the array
void Unk_3790e0(Unk_378d40_Array* self) {
    if (!self->IsEmpty()) {
        for (auto it = self->Begin(); it != self->End(); ++it) {
            (*it)->field_74--;
            (*it)->Release();
        }
    }
    self->field_8 = 0;
    self->Term();
}

// 0x71003792b0: adds an object, with a reference to it
void Unk_3792b0(Unk_378d40_Array* self, Unk_378d40_Obj* obj) {
    Unk_378d40_Obj** p = self->AddLastGrow(obj);
    if (p != nullptr) {
        obj->AddRef();
        (*p)->field_74++;
    }
}

// 0x71003791b0: makes `self` a copy of `other`, with references of its own
Unk_378d40_Array* Unk_3791b0(Unk_378d40_Array* self, const Unk_378d40_Array* other) {
    if (!self->IsEmpty()) {
        for (auto it = self->Begin(); it != self->End(); ++it) {
            (*it)->field_74--;
            (*it)->Release();
        }
    }
    self->field_8 = 0;
    if (self->Reserve(other->Length()) == 1) {
        for (auto it = other->Begin(); it != other->End(); ++it)
            Unk_3792b0(self, *it);
    }
    return self;
}

// 0x7100379400: whether the array has `obj`
bool Unk_379400(const Unk_378d40_Array* self, const Unk_378d40_Obj* obj) {
    for (auto it = self->Begin(), end = self->End(); it != end; ++it) {
        if (*it == obj)
            return true;
    }
    return false;
}
