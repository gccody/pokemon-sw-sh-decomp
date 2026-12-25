// Scope: common
#include <types.h>
struct Unk_3ccb80_Self_18;
struct Unk_3ccb80_Self_58;
struct Unk_3ccb80_Self {
    u64 _0[0x3];
    Unk_3ccb80_Self_18* field_18;
    u8 _20[0x38];
    Unk_3ccb80_Self_58* field_58;
    u64 field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_3ccb80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3ccb80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3ccb80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3ccb80_Self, field_68, 0x68);
struct Unk_3ccb80_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    virtual void vf6(void*, f32);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual u32 vf16(void*, void*, u32);
};
struct Unk_3ccb80_Local30 {
    u8 _0[0xd];
    u8 field_d;
    u8 _e[0x2];
};
PKMN_OFFSET_ASSERT(Unk_3ccb80_Local30, field_d, 0xd);
struct Unk_3ccb80_Self_18 {
    u64 _0[0x4e];
    f32 field_270;
};
PKMN_OFFSET_ASSERT(Unk_3ccb80_Self_18, field_270, 0x270);
u32 Unk_3cc970(void*, u64, bool);

// 0x71003ccb80
u32 Unk_3ccb80(void* a0) {
    Unk_3ccb80_Self* self = static_cast<Unk_3ccb80_Self*>(a0);
    self->field_60 = 0;
    u64 l1;
    Unk_3ccb80_Local30 l0;
    self->field_58->vf5(&l0);
    f32 v0 = self->field_18->field_270;
    l0.field_d = static_cast<s32>(v0);
    self->field_58->vf6(&l0, v0);
    l1 = 0;
    u32 l2;
    l2 = 0;
    u32 result = self->field_58->vf16(&l1, &l2, 0);
    if (result == 0x2d || result == 0x11) {
        if (l2 == 0) {
            return 2;
        }
        self->field_68 = l2;
        result = Unk_3cc970(self, l1, false);
        if (result == 1) {
            result = 0x2d;
        }
    }
    return result;
}
