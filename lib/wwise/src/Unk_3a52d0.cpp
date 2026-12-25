// Scope: common
#include <types.h>
struct Unk_3a52d0_Object {
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual void Unk_vf2(u32 a1, f32 a2, f32 a3);
};
struct Unk_3a52d0_Item {
    u8 _0[0x30];
    u64 field_30;
    Unk_3a52d0_Object* field_38;
};
struct Unk_3a52d0_List {
    u8 _0[8];
    u64 field_8;
    Unk_3a52d0_Item* field_10;
    u32 field_18;
};
struct Unk_3a52d0_Self {
    u8 _0[8];
    Unk_3a52d0_List* field_8;
};
// 0x71003a52d0
void Unk_3a52d0(Unk_3a52d0_Self* self, u32 a1, f32 a2, f32 a3) {
    u64 bit = 1ull << a1;
    Unk_3a52d0_List* list = self->field_8;
    if (list->field_8 & bit) {
        for (Unk_3a52d0_Item* p = list->field_10, *end = p + list->field_18; p != end; ++p)
            p->field_38->Unk_vf2(a1, a2, a3);
    } else {
        for (Unk_3a52d0_Item* p = list->field_10, *end = p + list->field_18; p != end; ++p) {
            if (p->field_30 & bit)
                p->field_38->Unk_vf2(a1, a2, a3);
        }
    }
}
