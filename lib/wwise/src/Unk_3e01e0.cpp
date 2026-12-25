// Scope: common
#include <types.h>
#pragma pack(push, 1)
struct Unk_3decc0_Flags { u32 field_0 : 22; u32 field_22 : 3; u32 field_25 : 7; u32 field_32 : 8; };
struct Unk_3decc0_Ctx { u8 field_0[0x208]; u32 field_208; u8 field_20c[0x58]; union { u32 field_264; f32 field_264f; }; u16 field_268; u8 field_26a; Unk_3decc0_Flags field_26b; u8 field_270[0x20]; u8* field_290;
    void Unk_Set(u32 v) { field_264 = v; field_26b.field_22 = 0; }
};
#pragma pack(pop)
struct Unk_3e01e0_Node {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual f32 vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(u32);
};
struct Unk_3e01e0_T { u8 field_0[0x18]; Unk_3decc0_Ctx* field_18; u8 field_20[0xd0]; Unk_3e01e0_Node* field_f0; };
extern u32 Unk_2382e68;
static inline u32 Unk_Scale(u32 from, u32 value, u32 to) { return static_cast<u64>(value) * to / from; }
// 0x71003e01e0
void Unk_3e01e0(Unk_3e01e0_T* self) {
    Unk_3decc0_Ctx* ctx = self->field_18;
    u32 rate = ctx->field_208;
    u32 pos;
    if (ctx->field_26b.field_22 & 2) pos = static_cast<u32>(self->field_f0->vf8() * 0.001f * ctx->field_264f * rate);
    else pos = Unk_Scale(Unk_2382e68, ctx->field_264, rate);
    self->field_18->Unk_Set(0);
    self->field_f0->vf11(pos);
}
