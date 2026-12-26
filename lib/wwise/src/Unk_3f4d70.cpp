// Scope: common
// The destructor of the class with the vtable 0x7102385968. Placeholder names.
#include "Unk_2385938.h"

struct Unk_23858a0;
// An item of the array, with the number of its users.
struct Unk_2385968_Item {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_2385968_Item, field_50, 0x50);

struct Unk_2385968 : Unk_Registered<Unk_23858a0> {
    ~Unk_2385968() override;
    virtual u32 vf2(u64 id);
    u8 _20[0x50];
    Unk_GrowArray<Unk_2385968_Item*, Unk_Pool2385820> field_70;
    u8 _80[0xc];
    s32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_2385968, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2385968, field_8c, 0x8c);

// 0x71003f4ee0 is the deleting one
// 0x71003f4d70
Unk_2385968::~Unk_2385968() {
    if (field_8c != 0) {
        for (Unk_Registered<Unk_2385878>* it = static_cast<Unk_Registered<Unk_2385878>*>(Unk_Registered<Unk_2385878>::s_list.field_10); it != nullptr; it = it->field_10) {
            Unk_2385938* item = static_cast<Unk_2385938*>(it);
            if (reinterpret_cast<Unk_2385968*>(item->field_d8) == this) {
                item->field_d8 = nullptr;
                field_8c--;
            }
        }
    }
    if (!field_70.IsEmpty()) { for (auto it = field_70.Begin(); it != field_70.End(); ++it) { Unk_2385968_Item* item = *it;
        if (--item->field_50 == 0) { int pool = Unk_237e820; item->vf0(); Unk_3047c0(pool, item); }
 } }
    field_70.field_8 = 0;
    field_70.Term();
}
