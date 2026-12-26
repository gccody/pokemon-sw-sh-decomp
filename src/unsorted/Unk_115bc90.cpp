// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_241c218_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_115bc90_Self {
    u8 _0[0x3b1];
    bool field_3b1;
    u8 _3b2[0xa];
    u32 field_3bc;
    bool field_3c0;
};
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);
// 0x710115bc90
void Unk_115bc90(void* a0) {
    Unk_115bc90_Self* self = static_cast<Unk_115bc90_Self*>(a0);
    if (!self->field_3c0) {
        Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(a0), Unk_241c218_Pair{0xb29b22742b6691e, 0},
                    0);
        return;
    }
    if (self->field_3b1) {
        return;
    }
    switch (self->field_3bc) {
        case 0:
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(a0),
                        Unk_241c218_Pair{0x275dbcecced052c0, 0}, 0);
            break;
        case 1:
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(a0),
                        Unk_241c218_Pair{0xc851e99285570e40, 0}, 0);
            break;
        case 2:
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(a0),
                        Unk_241c218_Pair{0x452f40e1a98be97, 0}, 0);
            break;
    }
}
