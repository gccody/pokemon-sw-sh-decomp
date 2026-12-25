// Scope: common
// Gives a value to the items of an object that are in use. Placeholder names:
// rename once the classes are known.
#include <types.h>
struct Unk_686fa0;
bool Unk_686fa0_getField0(const Unk_686fa0*);
struct Unk_685b20_Item {
    u8 _0[0x30];
    f32 field_30;
    u8 _34[0xc];
};
struct Unk_685b20_Self {
    u8 _0[0x288];
    Unk_685b20_Item* field_288;
    u8 _290[0x18];
    u32 field_2a8;
};

// 0x7100685b20
void Unk_685b20(u64 a0, f32 value) {
    Unk_685b20_Self* self = reinterpret_cast<Unk_685b20_Self*>(a0);
    for (u64 i = 0; i < self->field_2a8; ++i) {
        if (Unk_686fa0_getField0(reinterpret_cast<const Unk_686fa0*>(&self->field_288[i])))
            self->field_288[i].field_30 = value;
    }
}
