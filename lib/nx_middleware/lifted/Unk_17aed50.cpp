// Scope: common
#include <types.h>
struct Unk_1787d90_CommandBuffer;
struct Unk_1788560_View;
struct Unk_1788660_State;
struct Unk_1789530_Slot;
struct Unk_178d730_Address;
struct Unk_179c420_Resource;
struct Unk_1788310_State;
struct Unk_17b3ff0;

// A buffer and an offset into it.
struct Unk_17aed50_Address {
    u64 field_0;
    u64 field_8;
};
struct Unk_17aed50_Program {
    u8 _0[0x18];
    s32* field_18;
    u8 _20[0x10];
    s32* field_30;
};
PKMN_OFFSET_ASSERT(Unk_17aed50_Program, field_18, 0x18);
struct Unk_17aed50_Target {
    u64 _0;
    u8 field_8[0x38];
    u8 field_40[0x48];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17aed50_Target, field_88, 0x88);
struct Unk_17aed50_Self_58 {
    u64 _0;
    u8 field_8;
    u8 _9[0x4];
    u8 field_d[3];
};
PKMN_OFFSET_ASSERT(Unk_17aed50_Self_58, field_d, 0xd);
struct Unk_17aed50_Self {
    u8 _0[0x58];
    Unk_17aed50_Self_58* field_58;
    u8 _60[0x18];
    Unk_17aed50_Target* field_78[3];
    u8 _90[0x1c];
    s32 field_ac[3];
    u8 _b8[0x20];
    Unk_17aed50_Program* field_d8;
    u8 _e0[0x50];
    s32 field_130;
    s32 field_134;
};
PKMN_OFFSET_ASSERT(Unk_17aed50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17aed50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17aed50_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_17aed50_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17aed50_Self, field_130, 0x130);
struct Unk_17aed50_Context_b8 {
    u8 _0[0x248];
    u8 field_248[0x8];
};
struct Unk_17aed50_Context_c8 {
    u8 _0[0x10];
    Unk_17aed50_Address* field_10;
    u8 _18[0x18];
    s32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17aed50_Context_c8, field_30, 0x30);
struct Unk_17aed50_Context {
    u8 _0[0xb8];
    Unk_17aed50_Context_b8* field_b8;
    u8 _c0[0x8];
    Unk_17aed50_Context_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17aed50_Context, field_c8, 0xc8);

void Unk_1789690(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_178d730_Address*, u64);
void Unk_1789590(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_1789530_Slot*, const Unk_1789530_Slot*);
void Unk_17880f0(void*, u32, u32, void*, u32, u32);
u64* Unk_179c8e0(Unk_179c420_Resource*, s32, s32, s32, s32);
void Unk_17b9f00(void*, void*, void*, u32);
void Unk_1788310(Unk_1787d90_CommandBuffer*, const Unk_1788310_State*);
void* Unk_179ba80(u64, u32);
s32 Unk_17b3ff0_get(const Unk_17b3ff0*);

// The location of the sampler of the variation `index`.
inline s32 Unk_17aed50_SamplerOf(const Unk_17aed50_Program* program, s32 index) {
    const s32* slots = program->field_30;
    return slots[Unk_17b3ff0_get(reinterpret_cast<const Unk_17b3ff0*>(program)) * index];
}

inline void Unk_17aed50_Bind(Unk_1787d90_CommandBuffer* buffer, s32 slot, const u8* texture, u64 sampler) {
    Unk_1789590(buffer, slot, 4, reinterpret_cast<const Unk_1789530_Slot*>(texture),
                reinterpret_cast<const Unk_1789530_Slot*>(&sampler));
}

// Draws a quad with the constants `offset` bytes from the current address.
inline void Unk_17aed50_Draw(Unk_17aed50_Context* context, Unk_1787d90_CommandBuffer* buffer,
                             const Unk_17aed50_Program* program, s32 index, s32 offset) {
    Unk_17aed50_Address address = context->field_c8->field_10[context->field_c8->field_30];
    address.field_0 += offset;
    void* indices = context->field_b8->field_248;
    Unk_1789690(buffer, program->field_18[index], 0, reinterpret_cast<const Unk_178d730_Address*>(&address), 0x230);
    Unk_17880f0(buffer, 3, 1, indices, 6, 0);
}


// The blending of a kind.
inline u32 Unk_17aed50_StateOf(u8 kind) {
    u32 state = 0;
    switch (kind) {
    case 1:
        state = 4;
        break;
    case 2:
        state = 2;
        break;
    case 3:
        state = 3;
        break;
    }
    return state;
}


// 0x71017aed50
void Unk_17aed50(void* a0, void* a1, void* a2) {
    Unk_17aed50_Self* self = static_cast<Unk_17aed50_Self*>(a0);
    Unk_17aed50_Context* context = static_cast<Unk_17aed50_Context*>(a1);
    Unk_1787d90_CommandBuffer* buffer = static_cast<Unk_1787d90_CommandBuffer*>(a2);
    for (s32 i = 2; i >= 0; --i) {
        if (!(self->field_58->field_8 & (1 << i)))
            continue;
        u32 state = Unk_17aed50_StateOf(self->field_58->field_d[i]);
        s32 index = state == 4 ? self->field_134 : self->field_130;
        const Unk_17aed50_Program* program = self->field_d8;
        Unk_17b9f00(context, buffer, const_cast<Unk_17aed50_Program*>(program), index);
        u64 sampler = *Unk_179c8e0(reinterpret_cast<Unk_179c420_Resource*>(context->field_b8), 0, 0, 1, 1);
        s32 slot = Unk_17aed50_SamplerOf(program, static_cast<u8>(index));
        Unk_1789590(buffer, slot, 4, reinterpret_cast<const Unk_1789530_Slot*>(self->field_78[i]->field_8),
                    reinterpret_cast<const Unk_1789530_Slot*>(&sampler));
        Unk_1788310(buffer, static_cast<const Unk_1788310_State*>(
                                Unk_179ba80(reinterpret_cast<u64>(context->field_b8), state)));
        Unk_17aed50_Draw(context, buffer, program, index, self->field_ac[i]);
    }
}
