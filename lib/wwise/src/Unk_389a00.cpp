// Scope: common
#include <types.h>

struct Unk_389a00_Position {
    f32 field_0;
    f32 field_4;
    f32 field_8;

    Unk_389a00_Position operator+(const Unk_389a00_Position& o) const {
        Unk_389a00_Position r;
        r.field_0 = field_0 + o.field_0;
        r.field_4 = field_4 + o.field_4;
        r.field_8 = field_8 + o.field_8;
        return r;
    }
};
struct Unk_389a00_Data {
    u8 _0[0x1c];
    Unk_389a00_Position field_1c;
};
struct Unk_389a00_Item {
    u8 _0[0x140];
    Unk_389a00_Data* field_140;
};
struct Unk_389a00_Self {
    u8 _0[0x30];
    Unk_389a00_Item** field_30;
    u32 field_38;
    u8 _3c[0x20];
    Unk_389a00_Position field_5c;
    u8 _68[0xc];
    Unk_389a00_Position field_74;
};
// 0x7100389a00
void Unk_389a00(Unk_389a00_Self* self) {
    for (Unk_389a00_Item** p = self->field_30; p != self->field_30 + self->field_38; ++p) {
        Unk_389a00_Data* data = (*p)->field_140;
        data->field_1c = data->field_1c + self->field_5c;
    }
    self->field_74 = self->field_5c;
}
