// Scope: common
//
// Sets a layer's target up from its source's size: the viewport covers it.
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_5f8bc0_Self;
struct Unk_63bea0;
struct Unk_63bea0_arg1;
struct Unk_63bea0_arg2;
struct Unk_63bf00;
struct Unk_63bf00_arg1;
u32 Unk_5f8bc0(const Unk_5f8bc0_Self* self);
u32 Unk_5f8c40(const Unk_5f8bc0_Self* self);
void Unk_63a930(void* self, void* id);
void Unk_63b210(void* self, void* index, void* id);
void Unk_63bea0_set(Unk_63bea0* self, const Unk_63bea0_arg1* width, const Unk_63bea0_arg2* height);
void Unk_63bf00_set(Unk_63bf00* self, const Unk_63bf00_arg1* value);
void Unk_63c1c0(void* self);
void Unk_63d690(void* self, void* x, void* y, void* width, void* height);

struct Unk_ee9800_Target {
    u32 Unk_Width() const { return Unk_5f8bc0(static_cast<const Unk_5f8bc0_Self*>(field_b0)); }
    u32 Unk_Height() const { return Unk_5f8c40(static_cast<const Unk_5f8bc0_Self*>(field_b0)); }
    void Unk_SetSize(const u16& width, const u16& height) {
        Unk_63bea0_set(static_cast<Unk_63bea0*>(field_b0),
                       reinterpret_cast<const Unk_63bea0_arg1*>(&width),
                       reinterpret_cast<const Unk_63bea0_arg2*>(&height));
    }
    void Unk_Bind(const u32& id) { Unk_63a930(field_b0, const_cast<u32*>(&id)); }
    void Unk_SetMode(const u32& mode) {
        Unk_63bf00_set(static_cast<Unk_63bf00*>(field_b0),
                       reinterpret_cast<const Unk_63bf00_arg1*>(&mode));
    }
    void Unk_Attach(const u32& index, const u32& id) {
        Unk_63b210(field_b0, const_cast<u32*>(&index), const_cast<u32*>(&id));
    }
    void Unk_SetViewport(const f32& x, const f32& y, const f32& width, const f32& height) {
        Unk_63d690(field_b0, const_cast<f32*>(&x), const_cast<f32*>(&y), const_cast<f32*>(&width),
                   const_cast<f32*>(&height));
    }

    u8 _0[0xb0];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ee9800_Target, field_b0, 0xb0);

struct Unk_ee9800_Owner {
    u8 _0[0x78];
    s32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ee9800_Owner, field_78, 0x78);

struct Unk_ee9800_Self {
    u8 _0[8];
    Unk_ee9800_Owner* field_8;
    bool field_10;
    Unk_ee9800_Target* field_18;
    void* field_20;
    Unk_ee9800_Target* field_28;
    u32 field_30;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_ee9800_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ee9800_Self, field_34, 0x34);

// 0x7100ee9800
void Unk_ee9800(void* a0) {
    Unk_ee9800_Self* self = static_cast<Unk_ee9800_Self*>(a0);
    // Laid out as the likely case (as 0x7100ed3100's is).
    if (!self->field_10 && __builtin_expect(self->field_8->field_78 == -1, true)) {
        Unk_63c1c0(self->field_28->field_b0);
        self->field_28->Unk_SetSize(self->field_18->Unk_Width(), self->field_18->Unk_Height());
        self->field_28->Unk_Bind(self->field_34);
        self->field_28->Unk_SetMode(1);
        self->field_28->Unk_Attach(0, self->field_30);
        self->field_28->Unk_SetViewport(0, 0, static_cast<s32>(self->field_18->Unk_Width()),
                                        static_cast<s32>(self->field_18->Unk_Height()));
        self->field_28->Unk_Bind(0);
    }
}
