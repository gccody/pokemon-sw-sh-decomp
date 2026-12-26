// Scope: common
#include <types.h>
struct Unk_76d660_Move {
    s16 field_0;
    s16 field_2;
};
struct Unk_76d660_Set {
    Unk_76d660_Move field_0[0x41];
};
struct Unk_76d660_Self {
    u64 field_0;
    u32 field_8;
    u16 field_c;
    Unk_76d660_Set field_e;
    u8 field_112;
};
u32 Unk_76c560(u32, u16);
extern Unk_76d660_Set* Unk_2779d60;
// 0x710076d660
void Unk_76d660(void* a0, u32 a1, u32 a2) {
    Unk_76d660_Self* self = static_cast<Unk_76d660_Self*>(a0);
    u32 index = Unk_76c560(a1, a2);
    self->field_e = Unk_2779d60[index];
    self->field_8 = a1;
    self->field_c = a2;
    u64 i = 0;
    for (; i < 0x41; ++i) {
        if (self->field_e.field_0[i].field_0 == -1 && self->field_e.field_0[i].field_2 == -1) {
            break;
        }
    }
    self->field_112 = i;
}
