// Scope: common
// A piece of music's segment read from a bank (its children, the grid of its
// beats, its cues) and the array of the cues. Written from the executable.
// Placeholder names.
#include "wwise/src/Unk_BankRead.h"
#include "wwise/src/Unk_PlacementNew.h"
#include "wwise/src/containers.h"
struct Unk_30a920_Item {
    u32 field_0;
    u32 field_4;
    s32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
typedef Unk_Array<Unk_30a920_Item, Unk_PoolDefault, 2> Unk_30a920_Array;
struct Unk_309ac0_Child {
    void* field_0;
};
struct Unk_309ac0_Grid {
    f32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    s32 field_10;
};
struct Unk_30a920_Self {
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
    virtual u32 vf11(u32 id);

    u8 _8[0x70];
    Unk_30a920_Self* field_78;
    u8 _80[0x38];
    Unk_Array<Unk_309ac0_Child> field_b8;
    Unk_309ac0_Grid field_c8;
    u8 field_dc_0 : 1;
    u8 field_dc_1 : 1;
    u8 field_dc_2 : 1;
    u8 field_dc_3 : 1;
    u8 field_dc_4 : 4;
    Unk_30a920_Array* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_30a920_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_30a920_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_30a920_Self, field_e0, 0xe0);

extern u32 Unk_2382e68;
u32 Unk_385430(void* self, u8** data, u32* size, bool a3);
u32 Unk_309dd0(Unk_30a920_Self* self, const Unk_30a920_Item* items, u32 count);

inline s32 Unk_309ac0_Round(f64 x) {
    return static_cast<s32>(x + (x > 0.0 ? 0.5 : -0.5));
}

// 0x7100309ac0
u32 Unk_309ac0(void* a0, void* a1, void* size, u32 a3) {
    Unk_30a920_Self* self = static_cast<Unk_30a920_Self*>(a0);
    u8*& data = *static_cast<u8**>(a1);
    Unk_ReadBank<u32>(data);
    u8 flags = Unk_ReadBank<u8>(data);
    self->field_dc_0 = (flags & 2) != 0;
    self->field_dc_1 = (flags & 4) != 0;
    self->field_dc_3 = (flags & 8) != 0;
    u32 result = Unk_385430(self, &data, static_cast<u32*>(size), false);
    if (result != 1)
        return result;
    u32 children = Unk_ReadBank<u32>(data);
    if (children != 0) {
        result = self->field_b8.Reserve(children);
        if (result != 1)
            return result;
        for (u32 i = 0; i < children; ++i) {
            u32 id = Unk_ReadBank<u32>(data);
            result = self->vf11(id);
            if (result != 1 && result != 0xf)
                return result;
        }
        if (result != 1)
            return result;
    }
    f64 period = Unk_ReadBank<f64>(data);
    f64 offset = Unk_ReadBank<f64>(data);
    f32 tempo = Unk_ReadBank<f32>(data);
    u8 beats = Unk_ReadBank<u8>(data);
    u8 value = Unk_ReadBank<u8>(data);
    u8 has = Unk_ReadBank<u8>(data);
    if (has) {
        self->field_dc_2 = true;
        self->field_c8.field_0 = tempo;
        f64 beat = 60.0 / tempo * (4.0 / value);
        self->field_c8.field_4 = Unk_309ac0_Round(beat * Unk_2382e68);
        self->field_c8.field_8 = self->field_c8.field_4 * beats;
        self->field_c8.field_c = Unk_309ac0_Round(period * Unk_2382e68 / 1000.0);
        self->field_c8.field_10 = Unk_309ac0_Round(offset * Unk_2382e68 / 1000.0);
    }
    u32 count = Unk_ReadBank<u32>(data);
    if (count == 0)
        return Unk_309dd0(self, nullptr, 0);
    Unk_30a920_Item* items = static_cast<Unk_30a920_Item*>(Unk_3045e0(Unk_237e820, sizeof(Unk_30a920_Item) * count));
    if (items == nullptr)
        return 2;
    for (u32 i = 0; i < count; ++i) {
        items[i].field_0 = Unk_ReadBank<u32>(data);
        items[i].field_4 = Unk_ReadBank<u32>(data);
        items[i].field_8 = Unk_ReadBank<u32>(data);
        items[i].field_c = Unk_ReadBank<u32>(data);
        items[i].field_10 = Unk_ReadBank<u32>(data);
        items[i].field_14 = Unk_ReadBank<u32>(data);
    }
    result = Unk_309dd0(self, items, count);
    Unk_3047c0(Unk_237e820, items);
    return result;
}

inline Unk_30a920_Array::Iterator Unk_EraseSwap(Unk_30a920_Array& a, Unk_30a920_Array::Iterator& it) {
    if (a.Length() > 1)
        *it = a.Last();
    a.field_8--;
    return it;
}

// 0x710030a920
void Unk_30a920(Unk_30a920_Self* self, Unk_30a920_Array* a1) {
    if (self->field_78 != nullptr)
        Unk_30a920(self->field_78, a1);
    Unk_30a920_Array* list = self->field_e0;
    if (list != nullptr && !list->IsEmpty()) {
        for (Unk_30a920_Array::Iterator it = list->Begin(); it != list->End(); ++it) {
            Unk_30a920_Array::Iterator at = a1->Begin();
            while (at != a1->End()) {
                if ((*at).field_0 == (*it).field_0)
                    at = Unk_EraseSwap(*a1, at);
                else
                    ++at;
            }
            a1->AddLastGrow(*it);
        }
    }
}

// 0x7100309dd0
u32 Unk_309dd0(Unk_30a920_Self* self, const Unk_30a920_Item* items, u32 count) {
    if (count != 0) {
        if (self->field_e0 != nullptr) {
            self->field_e0->field_8 = 0;
        } else {
            self->field_e0 = new (Unk_237e820) Unk_30a920_Array();
            if (self->field_e0 == nullptr)
                return 2;
            if (self->field_e0->Reserve(count) != 1)
                return 2;
        }
        for (u32 i = 0; i < count; i++) {
            if (self->field_e0->AddLastGrow(*items++) == nullptr)
                return 2;
        }
    } else if (self->field_e0 != nullptr) {
        self->field_e0->Term();
        Unk_Delete(self->field_e0);
        self->field_e0 = nullptr;
    }
    return 1;
}
