// Scope: common
#include <types.h>
struct Unk_308b30_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(s32);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    u8 _8[0x30];
    u64 field_38;
    u64 field_40;
    u8 _48[0x4];
    f32 field_4c;
    f32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_308b30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_308b30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_308b30_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_308b30_Self, field_50, 0x50);

// 0x7100308b30
void Unk_308b30(void* a0, u32 a1, bool a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 a8, u64, u64, u64, u64, u64, u64) {
    Unk_308b30_Self* self = static_cast<Unk_308b30_Self*>(a0);
    bool flag = false;
    switch (a1) {
    case 0x2000000:
        flag = true;
    case 0x1000000:
        self->field_4c = a8;
        self->vf5(&self->field_4c);
        if (a2) {
            self->field_38 = 0;
            if (flag) {
                self->vf2(-1);
            }
        }
        break;
    case 0x4000000:
        flag = true;
    case 0x8000000:
        self->field_50 = a8;
        self->vf5(&self->field_50);
        if (a2) {
            self->field_40 = 0;
            if (flag) {
                self->vf3();
            }
        }
        break;
    }
}
