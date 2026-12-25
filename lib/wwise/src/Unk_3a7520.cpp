// Scope: common
#include <types.h>
struct Unk_3a7520_Node {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x30];
    Unk_3a7520_Node* field_48;
};
struct Unk_3a7520_Object {
    u8 _0[0x18];
    Unk_3a7520_Node field_18;
};
struct Unk_3a7520_Owner {
    u8 _0[0x10];
    Unk_3a7520_Node* field_10;
};
struct Unk_3a7520_Self {
    u8 _0[0x70];
    Unk_3a7520_Owner* field_70;
};
void Unk_38ca70(void* a0, void* a1, bool a2, f32 a3);
// 0x71003a7520
void Unk_3a7520(Unk_3a7520_Self* self, u64 a1, void* a2, bool a3, f32 a4) {
    if (self->field_70 != nullptr) {
        Unk_3a7520_Node* p = self->field_70->field_10;
        while (p != nullptr) {
            if (a1 != 0) {
                while (p->field_10 != a1) {
                    p = p->field_48;
                    if (p == nullptr) {
                        return;
                    }
                }
            }
            Unk_38ca70(reinterpret_cast<u8*>(p) - 0x18, a2, a3, a4);
            p = p->field_48;
        }
    }
}
