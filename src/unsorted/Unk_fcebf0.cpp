// Scope: common
#include <types.h>

// A shown and a hidden one per place.
struct Unk_fcebf0_Node {
    void Unk_Show(bool on) { field_58_0 = on; }
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
struct Unk_fcebf0_View {
    u8 _0[0x60];
    Unk_fcebf0_Node* field_60[2];
    Unk_fcebf0_Node* field_70[4];
    u8 _90[0x20];
    Unk_fcebf0_Node* field_b0[2];
    Unk_fcebf0_Node* field_c0[4];
    u8 _e0[0x20];
    Unk_fcebf0_Node* field_100[10];
    Unk_fcebf0_Node* field_150[10];
};
PKMN_OFFSET_ASSERT(Unk_fcebf0_View, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_fcebf0_View, field_150, 0x150);
struct Unk_fcebf0_Self {
    bool Unk_IsSecond() const { return field_748 && field_749 == 2; }
    u8 _0[0x708];
    Unk_fcebf0_View* field_708;
    u8 _710[0x20];
    Unk_fcebf0_Node* field_730;
    u8 _738[8];
    Unk_fcebf0_Node* field_740;
    bool field_748;
    u8 field_749;
};
PKMN_OFFSET_ASSERT(Unk_fcebf0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fcebf0_Self, field_748, 0x748);

// Shows the page's frame and, for each of its places, one of the two.
// 0x7100fceac0
void Unk_fceac0(void* a0, bool a1) {
    Unk_fcebf0_Self* self = static_cast<Unk_fcebf0_Self*>(a0);
    if (!self->field_748)
        return;
    switch (self->field_749) {
        case 0:
        case 1:
            self->field_730->Unk_Show(true);
            self->field_708->field_60[0]->Unk_Show(!a1);
            self->field_708->field_60[1]->Unk_Show(!a1);
            self->field_708->field_b0[0]->Unk_Show(a1);
            self->field_708->field_b0[1]->Unk_Show(a1);
            break;
        case 2:
            self->field_740->Unk_Show(true);
            self->field_708->field_70[0]->Unk_Show(!a1);
            self->field_708->field_70[1]->Unk_Show(!a1);
            self->field_708->field_70[2]->Unk_Show(!a1);
            self->field_708->field_70[3]->Unk_Show(!a1);
            self->field_708->field_c0[0]->Unk_Show(a1);
            self->field_708->field_c0[1]->Unk_Show(a1);
            self->field_708->field_c0[2]->Unk_Show(a1);
            self->field_708->field_c0[3]->Unk_Show(a1);
    }
}

// 0x7100fcebf0
void Unk_fcebf0(void* a0, s32 a1, bool a2) {
    Unk_fcebf0_Self* self = static_cast<Unk_fcebf0_Self*>(a0);
    bool first = !self->Unk_IsSecond();
    if (first && a1 >= 2)
        return;
    s32 index = (self->Unk_IsSecond() ? 2 : 0) + a1;
    self->field_708->field_100[index]->Unk_Show(!a2);
    self->field_708->field_150[index]->Unk_Show(a2);
}
