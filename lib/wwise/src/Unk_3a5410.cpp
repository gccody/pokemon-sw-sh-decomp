// Scope: common
#include <types.h>
struct Unk_3a5410_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(bool, void*);
};
// One place an object plays (0x40).
struct Unk_3a5410_Item {
    u8 _0[0x38];
    Unk_3a5410_Object* field_38;
};
struct Unk_3a5410_Items {
    u8 _0[0x10];
    Unk_3a5410_Item* field_10;
    u32 field_18;
};
// A node's base at 0x30: Unk_237c170.h.
struct Unk_NodeC {
    void c_vf2(bool a0, void* a1);

    u8 _0[8];
    Unk_3a5410_Items* field_8;
};
PKMN_OFFSET_ASSERT(Unk_NodeC, field_8, 0x8);

// 0x71003a5410
void Unk_NodeC::c_vf2(bool a0, void* a1) {
    for (Unk_3a5410_Item* item = field_8->field_10; item != field_8->field_10 + field_8->field_18; ++item)
        item->field_38->vf4(a0, a1);
}
