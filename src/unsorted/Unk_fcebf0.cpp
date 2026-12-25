// Scope: common
#include <types.h>

// A shown and a hidden one per place.
struct Unk_fcebf0_Node {
    void Unk_Show(bool on) { field_58_0 = on; }
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
struct Unk_fcebf0_View {
    u8 _0[0x100];
    Unk_fcebf0_Node* field_100[10];
    Unk_fcebf0_Node* field_150[10];
};
PKMN_OFFSET_ASSERT(Unk_fcebf0_View, field_150, 0x150);
struct Unk_fcebf0_Self {
    bool Unk_IsSecond() const { return field_748 && field_749 == 2; }
    u8 _0[0x708];
    Unk_fcebf0_View* field_708;
    u8 _710[0x38];
    bool field_748;
    u8 field_749;
};
PKMN_OFFSET_ASSERT(Unk_fcebf0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_fcebf0_Self, field_748, 0x748);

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
