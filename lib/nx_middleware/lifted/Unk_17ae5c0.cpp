// Scope: common
#include <types.h>
struct Unk_1787d90_CommandBuffer;
struct Unk_1788560_View;
struct Unk_1788660_State;
struct Unk_1789530_Slot;
struct Unk_178d730_Address;
struct Unk_179c420_Resource;

// A buffer and an offset into it.
struct Unk_17ae5c0_Address {
    u64 field_0;
    u64 field_8;
};
struct Unk_17ae5c0_Program {
    u8 _0[0x18];
    s32* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Program, field_18, 0x18);
struct Unk_17ae5c0_Target {
    u64 _0;
    u8 field_8[0x38];
    u8 field_40[0x48];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Target, field_88, 0x88);
struct Unk_17ae5c0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(Unk_1787d90_CommandBuffer* buffer);
};
struct Unk_17ae5c0_Self_8 {
    u32 _0;
    u8 field_4;
};
struct Unk_17ae5c0_Self_58 {
    u64 _0;
    u8 field_8;
};
struct Unk_17ae5c0_Self {
    Unk_17ae5c0_Self_0* field_0;
    Unk_17ae5c0_Self_8* field_8;
    u8 _10[0x20];
    s32 field_30;
    u8 _34[0x4];
    Unk_17ae5c0_Program* field_38;
    u8 _40[0x8];
    Unk_17ae5c0_Target* field_48;
    s32 field_50;
    bool field_54;
    u8 _55[0x3];
    Unk_17ae5c0_Self_58* field_58;
    u8 _60[0x8];
    Unk_17ae5c0_Target* field_68;
    u8 _70[0x20];
    bool field_90;
    u8 _91[0x3f];
    s32 field_d0;
    u8 _d4[0xbc];
    Unk_17ae5c0_Program* field_190;
    s32 field_198;
    s32 field_19c;
};
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Self, field_19c, 0x19c);
struct Unk_17ae5c0_Context_b8 {
    u8 _0[0x248];
    u8 field_248[0x8];
};
struct Unk_17ae5c0_Context_c8 {
    u8 _0[0x10];
    Unk_17ae5c0_Address* field_10;
    u8 _18[0x18];
    s32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Context_c8, field_30, 0x30);
struct Unk_17ae5c0_Context {
    u8 _0[0xb8];
    Unk_17ae5c0_Context_b8* field_b8;
    u8 _c0[0x8];
    Unk_17ae5c0_Context_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17ae5c0_Context, field_c8, 0xc8);

void Unk_1788f20(Unk_1787d90_CommandBuffer*, const Unk_1788560_View*, const f32*, const s32*);
void Unk_1788560(Unk_1787d90_CommandBuffer*, s32, const Unk_1788560_View* const*, const Unk_1788560_View*);
void Unk_1788660(Unk_1787d90_CommandBuffer*, const Unk_1788660_State*);
void Unk_1789690(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_178d730_Address*, u64);
void Unk_1789590(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_1789530_Slot*, const Unk_1789530_Slot*);
void Unk_17880f0(void*, u32, u32, void*, u32, u32);
void Unk_1789270(Unk_1787d90_CommandBuffer*, s32);
void Unk_17892a0(Unk_1787d90_CommandBuffer*, s32);
void Unk_179a900(void*, void*);
u64* Unk_179c8e0(Unk_179c420_Resource*, s32, s32, s32, s32);
void Unk_17af4d0(void*, void*, void*);
void Unk_17b9f00(void*, void*, void*, u32);
void Unk_17ae7e0(void*, void*, void*);
void Unk_17ae940(void*, void*, void*);
void Unk_17aed50(void*, void*, void*);

// Draws a quad with the constants `offset` bytes from the current address.
inline void Unk_17ae5c0_Draw(Unk_17ae5c0_Context* context, Unk_1787d90_CommandBuffer* buffer,
                             const Unk_17ae5c0_Program* program, s32 index, s32 offset) {
    Unk_17ae5c0_Address address = context->field_c8->field_10[context->field_c8->field_30];
    address.field_0 += offset;
    const s32* slot = program->field_18;
    void* indices = context->field_b8->field_248;
    Unk_1789690(buffer, slot[index], 0, reinterpret_cast<const Unk_178d730_Address*>(&address), 0x230);
    Unk_17880f0(buffer, 3, 1, indices, 6, 0);
}

// Draws `texture` with the program at +0x190.
inline void Unk_17ae5c0_Copy(Unk_17ae5c0_Self* self, Unk_17ae5c0_Context* context,
                             Unk_1787d90_CommandBuffer* buffer, const u64& sampler, s32 offset,
                             const u8* texture) {
    Unk_17b9f00(context, buffer, self->field_190, self->field_198);
    Unk_1789590(buffer, self->field_19c, 4,
                reinterpret_cast<const Unk_1789530_Slot*>(texture),
                reinterpret_cast<const Unk_1789530_Slot*>(&sampler));
    self->field_0->vf22(buffer);
    Unk_17ae5c0_Draw(context, buffer, self->field_190, self->field_198, offset);
}

// 0x71017ae5c0
void Unk_17ae5c0(void* a0, void* a1, void* a2) {
    Unk_17ae5c0_Self* self = static_cast<Unk_17ae5c0_Self*>(a0);
    Unk_17ae5c0_Context* context = static_cast<Unk_17ae5c0_Context*>(a1);
    Unk_1787d90_CommandBuffer* buffer = static_cast<Unk_1787d90_CommandBuffer*>(a2);
    Unk_17ae7e0(self, a1, a2);
    if (self->field_58 != nullptr) {
        Unk_17ae940(self, a1, a2);
        if (self->field_58 != nullptr && self->field_58->field_8 & 0x20 && self->field_90)
            Unk_17aed50(self, a1, a2);
    }
    if (self->field_8 != nullptr) {
        if (self->field_58 != nullptr && self->field_58->field_8 & 0x10)
            return;
        if (self->field_8->field_4 & 2 && self->field_54) {
            u64 sampler = *Unk_179c8e0(reinterpret_cast<Unk_179c420_Resource*>(context->field_b8), 0, 0, 1, 1);
            Unk_17ae5c0_Copy(self, context, buffer, sampler,
                            self->field_30, self->field_48->field_8);
        } else {
            Unk_17af4d0(self, a1, a2);
            self->field_0->vf22(buffer);
            Unk_17ae5c0_Draw(context, buffer, self->field_38, 0, self->field_30);
        }
    } else if (self->field_58 != nullptr && !(self->field_58->field_8 & 0x10)) {
        u64 sampler = *Unk_179c8e0(reinterpret_cast<Unk_179c420_Resource*>(context->field_b8), 0, 0, 1, 1);
        Unk_17ae5c0_Copy(self, context, buffer, sampler,
                        self->field_d0, self->field_68->field_8);
    }
}
