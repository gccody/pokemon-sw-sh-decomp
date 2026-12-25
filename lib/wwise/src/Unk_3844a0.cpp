// Scope: common
// Which of two sounds of one priority goes first when a node may play only so
// many: a change sorts what plays under it again. Written from the
// executable. Placeholder names.
#include <types.h>

struct Unk_3811e0_Key {
    f32 field_0;
    u32 field_4;
    u32 field_8;
};

struct Unk_3844a0_Item {
    u8 _0[0x270];
    Unk_3811e0_Key field_270;
};

void* Unk_3811e0(void* self, Unk_3811e0_Key key);

// The items by priority.
struct Unk_3844a0_List {
    Unk_3844a0_Item** field_0;
    u32 field_8;
    u32 field_c;
    u8 field_10;
    u8 field_11;
    bool field_12;

    void Unk_Turn() {
        field_12 = !field_12;
        s32 count = field_8;
        if (count == 0)
            return;
        Unk_3844a0_Item** items = field_0;
        field_8 = 0;
        for (s32 i = 0; i < count; ++i) {
            Unk_3844a0_Item* item = items[i];
            Unk_3811e0_Key key;
            key = item->field_270;
            *static_cast<Unk_3844a0_Item**>(Unk_3811e0(this, key)) = item;
        }
    }
};

struct Unk_3844a0_Child {
    u8 _0[0x48];
    Unk_3844a0_List field_48;
};

struct Unk_3844a0_Entry {
    u64 field_0;
    Unk_3844a0_Child* field_8;
};

struct Unk_3844a0_Group {
    Unk_3844a0_Entry* field_0;
    u32 field_8;
    u32 field_c;
    u8 _10[0x50];
    Unk_3844a0_List field_60;
};

struct Unk_3844a0_Node {
    u8 _0[0x70];
    Unk_3844a0_Group* field_70;
    u8 _78[0x24];
    u32 field_9c_0 : 10;
    u32 field_9c_10 : 1;
    u32 field_9c_11 : 21;
};
PKMN_OFFSET_ASSERT(Unk_3844a0_Node, field_70, 0x70);

// 0x71003844a0
void Unk_3844a0(Unk_3844a0_Node* self, bool newest) {
    if (((newest ^ self->field_9c_10) & 1) == 0)
        return;
    self->field_9c_10 = newest ? 1 : 0;
    if (self->field_70 == nullptr)
        return;
    self->field_70->field_60.Unk_Turn();
    for (Unk_3844a0_Entry* it = self->field_70->field_0; it != self->field_70->field_0 + self->field_70->field_8; ++it) {
        if (it->field_8 != nullptr)
            it->field_8->field_48.Unk_Turn();
    }
}
