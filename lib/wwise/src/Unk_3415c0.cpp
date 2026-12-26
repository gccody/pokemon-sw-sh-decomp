// Scope: common
// An event that was held back goes on: its node plays with what was kept.
#include "Unk_3921b0.h"

struct Unk_35f4e0_Item;
Unk_380dd0_Node* Unk_33e810(Unk_35f4e0_Item*);
struct Unk_33e840;
bool Unk_33e840_check(const Unk_33e840* self);
struct Unk_3be850_Ctx;
struct Unk_3bff70_Transition;
void Unk_38c050(Unk_3be850_Ctx*, Unk_3bff70_Transition*, bool);
struct Unk_38acc0_Item;
extern void* Unk_24bbbf0;
extern u32 Unk_24bcb48;

void Unk_38acc0(Unk_Array<Unk_38acc0_Item*, Unk_PoolDefault, 1>*, Unk_38acc0_Item*);
struct Unk_3415c0_List : Unk_380dd0_List {
    Unk_3415c0_List(u64 a0, u64 a1, void* a2, u32 a3) {
        field_0 = a0;
        field_8 = a1;
        field_10 = reinterpret_cast<u64>(a2);
        field_20 = a3;
    }
};
struct Unk_3415c0_Transition {
    u32 field_0;
    u32 field_4;
    bool field_8;
};
struct Unk_3415c0_Path {
    Unk_38acc0_Item* field_0;
    u32 field_8;
};
struct Unk_3415c0_Released {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();  // releases a reference
};
struct Unk_3415c0_Ctx {
    u8 _0[0x320];
    u8 field_320_0 : 4;
};
struct Unk_3415c0_Self {
    u8 _0[0x40];
    u64 field_40;
    u64 field_48;
    Unk_3415c0_Path field_50;
    Unk_3921b0_EntriesRef field_60;
    Unk_380dd0_History field_68;
    Unk_3415c0_Ctx* field_b0;
    u32 field_b8;
    u32 field_bc;
    u32 field_c0;
    u8 _c4;
    bool field_c5;
    Unk_380dd0_Next field_c8;
    u32 field_d0;
    u8 _d4[0xc];
    void* field_e0;
    u32 field_e8;
    Unk_3415c0_Released* field_f0;
    Unk_3415c0_Transition field_f8;
    Unk_380dd0_Midi field_104;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_3415c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_3415c0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_3415c0_Self, field_108, 0x108);
struct Unk_3415c0_Event {
    u8 _0[8];
    const Unk_33e840* field_8;
    u8 _10[4];
    u32 field_14;
    u8 _18[4];
    Unk_380dd0_User field_1c;
    u8 _34[0xc];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_3415c0_Event, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3415c0_Event, field_40, 0x40);

// 0x71003415c0
// NON_MATCHING: the constructor of the event's parameters clears them in an order that isn't known yet.
u32 Unk_3415c0(void* a0, void* a1) {
    Unk_3415c0_Self* self = static_cast<Unk_3415c0_Self*>(a0);
    Unk_3415c0_Event* event = static_cast<Unk_3415c0_Event*>(a1);
    Unk_3415c0_Transition transition = {self->field_b8, 4, false};
    if (self->field_b0 != nullptr) {
        if (self->field_b0->field_320_0 == 2)
            transition.field_4 = 1;
        Unk_38c050(reinterpret_cast<Unk_3be850_Ctx*>(self->field_b0), reinterpret_cast<Unk_3bff70_Transition*>(&transition), true);
    } else {
        transition = self->field_f8;
    }
    Unk_380dd0_Node* node = Unk_33e810(static_cast<Unk_35f4e0_Item*>(a0));
    if (node == nullptr)
        return 0xf;
    Unk_3415c0_List list(self->field_40, self->field_48, &self->field_50, self->field_e8);
    list.field_18.Set(self->field_60.field_0);
    Unk_380dd0_Params params(self->field_68);
    *reinterpret_cast<Unk_380dd0_Next*>(&params.field_168.field_18) = self->field_c8;
    params.field_0 = self->field_d0;
    params.field_8 = self->field_e0;
    params.field_10 = event->field_40;
    params.SetUser(event->field_1c);
    params.field_80 = self->field_bc;
    params.field_84 = event->field_14;
    params.field_188_1 = self->field_c5;
    params.field_90 = self->field_c0;
    params.field_98.field_0 = self->field_104;
    params.field_98.field_8 = self->field_108;
    params.field_88 = &list;
    params.field_18 = reinterpret_cast<Unk_380dd0_Transition*>(&transition);
    params.field_188_2 = Unk_33e840_check(event->field_8);
    u32 result = node->Play(params);
    ++Unk_24bcb48;
    self->field_60.Set(nullptr);
    if (self->field_50.field_0 != nullptr) {
        Unk_38acc0(static_cast<Unk_Array<Unk_38acc0_Item*, Unk_PoolDefault, 1>*>(Unk_24bbbf0), self->field_50.field_0);
        self->field_50.field_0 = nullptr;
        self->field_50.field_8 = 0;
    }
    if (self->field_f0 != nullptr) {
        self->field_f0->vf3();
        self->field_f0 = nullptr;
    }
    node->vf3();
    return result;
}
