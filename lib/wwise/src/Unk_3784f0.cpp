// Scope: common
#include <types.h>
struct Unk_366110_T;
void* Unk_39da60(void* a0, u64 a1, u32 a2);
extern void* Unk_24bbbf8;
struct Unk_3784f0_Curve {
    u8 _0[0x10];
};
struct Unk_366540_Value {
    f32 field_0;
    f32 field_4;
    u32 field_8;
};
struct Unk_3784f0_Item {
    u32 field_0;
    u32 field_4;
    Unk_3784f0_Curve field_8;
};
struct Unk_3784f0_Object {
    u8 _0[0x48];
    u32 field_48;
    Unk_3784f0_Item* field_50;
    u32 field_58;
};
void Unk_3785d0(void* a0, f32* a1, f32* a2);
// 0x71003784f0
u32 Unk_3784f0(void* a0, Unk_366110_T* a1, u32 a2, u32 a3, void* a4, Unk_366540_Value* a5) {
    Unk_3784f0_Object* object = static_cast<Unk_3784f0_Object*>(Unk_39da60(Unk_24bbbf8, reinterpret_cast<u64>(a1), a2));
    if (object == nullptr)
        return false;
    if (object->field_48 == 1)
        return false;
    if (a2 != 7 && a2 != 0)
        return false;
    bool found = false;
    for (Unk_3784f0_Item* it = object->field_50; it != object->field_50 + object->field_58; ++it) {
        if (it->field_4 == a3) {
            a5->field_8 = a2;
            Unk_3785d0(&it->field_8, &a5->field_4, &a5->field_0);
            found = true;
        }
    }
    return found;
}
