// Scope: common
#include <types.h>
struct Unk_7f8df0_Arg1 {
    u8 _0[0x5];
    u8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_7f8df0_Arg1, field_5, 0x5);
struct Unk_7f8df0_Self {
    u32 field_0;
    u32 field_4 : 8, : 24;
};
PKMN_OFFSET_ASSERT(Unk_7f8df0_Self, field_0, 0x0);
u32 Unk_7f9c70(u32, u8, u32, u32);

struct Unk_7f8df0_S {
    u32 field_0;
    u8 field_4;
};
struct Unk_7f8df0_List {
    u8 field_0[5];
    u8 field_5;
    void add(u8 v) {
        if (field_5 >= 5) {
            return;
        }
        u8 i;
        for (i = 0; i < field_5; ++i) {
            if (field_0[i] == static_cast<u8>(v)) {
                return;
            }
        }
        field_0[field_5] = v;
        ++field_5;
    }
};
// 0x71007f8df0
void Unk_7f8df0(void* a0, void* a1, u32 a2) {
    Unk_7f8df0_S* self = static_cast<Unk_7f8df0_S*>(a0);
    Unk_7f8df0_List* list = static_cast<Unk_7f8df0_List*>(a1);
    switch (self->field_0) {
        case 2:
        case 3:
        case 7:
            list->add(Unk_7f9c70(0, a2, self->field_4, 0));
            break;
        case 6:
        case 9:
            list->add(0);
            list->add(1);
            break;
        case 4:
            list->add(self->field_4);
            break;
    }
}
