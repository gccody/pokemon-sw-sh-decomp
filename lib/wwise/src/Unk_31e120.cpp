// Scope: common
#include <types.h>

struct Unk_31a180;
struct Unk_31b050;
struct Unk_314ae0;
u64 Unk_31a180_get(const Unk_31a180* a0);
u32 Unk_31b050_get(const Unk_31b050* a0);
u32 Unk_314ae0_get(const Unk_314ae0* a0);
u32 Unk_3b79c0_call(void* a0, u64 a1, u32 a2, u32 a3);
void Unk_31df40(void* a0);
struct Unk_31e120_Key {
    u64 field_0;
    u32 field_8;
    u8 _c[4];
    u32 field_10;
    u8 _14[4];
    u8 field_18;
    u8 _19[7];
    u8 field_20;
    u8 _21[7];
    u64 field_28;

    Unk_31e120_Key() : field_10(0), field_18(0xff), field_20(0xff), field_28(0) {}
};
struct Unk_31e120_Item {
    u32 field_0;
    u8 _4[4];
    u32 field_8;
};
struct Unk_31e120_Owner {
    u8 _0[0x100];
    Unk_31e120_Item* field_100;
};
struct Unk_31e120_Self {
    u8 _0[8];
    void* field_8;
    Unk_31e120_Owner* field_10;
    u8 _18[0x10];
    u32 field_28;
};
// 0x710031e120
void Unk_31e120(Unk_31e120_Self* self) {
    Unk_31e120_Item* item = self->field_10->field_100;
    if (item != nullptr) {
        if (self->field_8 != nullptr) {
            u64 id = Unk_31a180_get(static_cast<Unk_31a180*>(self->field_8));
            u32 kind = Unk_31b050_get(static_cast<Unk_31b050*>(self->field_8));
            Unk_31e120_Key key;
            key.field_0 = id;
            key.field_8 = kind;
            self->field_28 = Unk_3b79c0_call(self, reinterpret_cast<u64>(&key), item->field_0, item->field_8);
        } else {
            self->field_28 = 0;
        }
        if (self->field_28 == 0) {
            self->field_28 = Unk_314ae0_get(reinterpret_cast<Unk_314ae0*>(self->field_10));
        }
        Unk_31df40(self);
    }
}
