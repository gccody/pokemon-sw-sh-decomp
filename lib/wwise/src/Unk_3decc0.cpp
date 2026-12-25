// Scope: common
#include <types.h>
struct Unk_2383f80;
u32 Unk_3cc0e0(Unk_2383f80*);
#pragma pack(push, 1)
struct Unk_3decc0_Flags { u32 field_0 : 22; u32 field_22 : 3; u32 field_25 : 7; u32 field_32 : 8; };
struct Unk_3decc0_Ctx { u8 field_0[0x264]; u32 field_264; u16 field_268; u8 field_26a; Unk_3decc0_Flags field_26b; u8 field_270[0x20]; u8* field_290;
    void Unk_Set(u32 v) { field_264 = v; field_26b.field_22 = 0; }
};
#pragma pack(pop)
struct Unk_3decc0_T { u8 field_0[0x18]; Unk_3decc0_Ctx* field_18; u8 field_20[4]; u32 field_24; u32 field_28; u8 field_2c[4]; u32 field_30; u8 field_34[0x20]; u16 field_54; u8* field_58; u16 field_60; };
// 0x71003decc0
u32 Unk_3decc0(Unk_3decc0_T* self, u32 a1, bool a2) {
    switch (a1) {
    case 0:
        self->field_28 = 0;
        self->field_58 = self->field_18->field_290 + self->field_30;
        self->field_54 = self->field_18 != nullptr ? self->field_18->field_268 : 1;
        break;
    case 1:
        if (a2) {
            if (!(self->field_18->field_26b.field_22 & 1)) break;
            u32 pos = Unk_3cc0e0(reinterpret_cast<Unk_2383f80*>(self));
            self->field_28 = pos & ~63u;
            Unk_3decc0_Ctx* ctx = self->field_18;
            ctx->field_264 = pos - self->field_28;
            ctx->field_26b.field_22 = 0;
            if (self->field_28 >= self->field_24) return 2;
        }
        self->field_58 = self->field_18->field_290 + self->field_30 + (self->field_28 >> 6) * self->field_60;
        break;
    }
    return 1;
}
