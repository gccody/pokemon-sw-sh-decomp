// Scope: common
// The parts of an object that are only made when they're needed: an array has one place for each kind.
// Placeholder names.
#include "Unk_HybridArray.h"
#include "Unk_PlacementNew.h"

struct Unk_35b0d0_Owner;

// A part of an object: made with its owner, then set up.
struct Unk_35b0d0_Part {
    virtual ~Unk_35b0d0_Part();
    virtual u32 vf2(void* arg);  // 1 when it's set up

    Unk_35b0d0_Owner* field_8;
    void* field_10;
    void* field_18;
};

struct Unk_237e7d0 : Unk_35b0d0_Part {
    Unk_237e7d0();

    u8 field_20[0x70];
};
PKMN_SIZE_ASSERT(Unk_237e7d0, 0x90);

struct Unk_2382b58 : Unk_35b0d0_Part {
    Unk_2382b58();

    u8 field_20[0x28];
};
PKMN_SIZE_ASSERT(Unk_2382b58, 0x48);

struct Unk_35b0d0_Slot {
    Unk_35b0d0_Part* field_0;

    Unk_35b0d0_Slot() : field_0(nullptr) {}
};

struct Unk_35b0d0_Owner {
    u8 _0[0x28];
    Unk_AllocArray<Unk_35b0d0_Slot, Unk_HybridAlloc<Unk_35b0d0_Slot, 2>> field_28;
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_35b0d0_Owner, field_48, 0x48);

// The part at `Index`, made when there's none; null when there's no memory or it can't be set up.
template <class T, u32 Index>
static T* Unk_35b0d0_GetPart(Unk_35b0d0_Owner* self) {
    bool ok = self->field_28.Length() > Index || self->field_28.Resize(Index + 1);
    if (!ok)
        return nullptr;
    T* part = static_cast<T*>(self->field_28.field_0[Index].field_0);
    if (part == nullptr) {
        part = new (Unk_237e820) T;
        if (part != nullptr) {
            self->field_28.field_0[Index].field_0 = part;
            part->field_8 = self;
            if (part->vf2(self->field_48) != 1) {
                Unk_Delete(part);
                part = nullptr;
                self->field_28.field_0[Index].field_0 = nullptr;
            }
        }
    }
    return part;
}
// 0x710035b0d0
Unk_237e7d0* Unk_35b0d0(Unk_35b0d0_Owner* self) {
    return Unk_35b0d0_GetPart<Unk_237e7d0, 2>(self);
}

// 0x7100385c60
Unk_2382b58* Unk_385c60(Unk_35b0d0_Owner* self) {
    return Unk_35b0d0_GetPart<Unk_2382b58, 3>(self);
}
