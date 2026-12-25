// Scope: common
#include <types.h>
struct Unk_1787d90_CommandBuffer;
struct Unk_1788310_State;
struct Unk_178d730_Address;

// A buffer and an offset into it.
struct Unk_17a9a00_Address {
    u64 field_0 = 0;
    u64 field_8 = 0;
};
PKMN_SIZE_ASSERT(Unk_17a9a00_Address, 0x10);

// The locations of the attributes, one table for each kind.
struct Unk_17a9a00_Self_20 {
    u8 _0[0x18];
    s32* field_18;
    s32* field_20;
    s32* field_28;

    s32 Unk_18(u16 index) const { return field_18[index]; }
    s32 Unk_20(u16 index) const { return field_20[index]; }
    s32 Unk_28(u16 index) const { return field_28[index]; }
};
PKMN_OFFSET_ASSERT(Unk_17a9a00_Self_20, field_18, 0x18);
struct Unk_17a9a00_Self_38 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
struct Unk_17a9a00_Self_40 {
    u64 _0;
    u8 field_8[0x8];
};
struct Unk_17a9a00_Self {
    u8 _0[0x10];
    u32 field_10;
    u8 _14[0x4];
    u8* field_18;
    Unk_17a9a00_Self_20* field_20;
    u8 _28[0x8];
    u32 field_30;
    u32 field_34;
    Unk_17a9a00_Self_38* field_38;
    Unk_17a9a00_Self_40* field_40;
    u8 _48[0x2];
    u16 field_4a;
};
PKMN_OFFSET_ASSERT(Unk_17a9a00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a9a00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a9a00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a9a00_Self, field_4a, 0x4a);
struct Unk_17a9a00_Arg1 {
    u8 _0[0xb8];
    u64 field_b8;
};
struct Unk_17a9a00_Arg2_c8 {
    u8 _0[0x10];
    Unk_17a9a00_Address* field_10;
    u8 _18[0x18];
    s32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17a9a00_Arg2_c8, field_30, 0x30);
struct Unk_17a9a00_Arg2 {
    u8 _0[0xc8];
    Unk_17a9a00_Arg2_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17a9a00_Arg2, field_c8, 0xc8);
struct Unk_17a9a00_State {
    u8 field_0;
    u8 _1[0x3];
    f32 field_4;
};

void Unk_1788310(Unk_1787d90_CommandBuffer*, const Unk_1788310_State*);
void Unk_1789690(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_178d730_Address*, u64);
extern void (*Unk_27fcf78)(void*, u32);
extern void (*Unk_27fd408)(u64, f32);
inline void Unk_27fcf78_Call(void* arg0, u32 arg1) { Unk_27fcf78(arg0, arg1); }
inline void Unk_27fd408_Call(u64 arg0, f32 arg1) { Unk_27fd408(arg0, arg1); }

// The address that is current in `context`.
inline const Unk_17a9a00_Address& Unk_17a9a00_Current(const Unk_17a9a00_Arg2* context) {
    return context->field_c8->field_10[context->field_c8->field_30];
}

inline const Unk_178d730_Address* Unk_17a9a00_Cast(const Unk_17a9a00_Address& address) {
    return reinterpret_cast<const Unk_178d730_Address*>(&address);
}

extern const u32 Unk_1b15f80[] __attribute__((visibility("hidden")));
void Unk_17a9ca0(void*, void*, void*);
inline void Unk_17a9a00_SetA(void* arg0, const Unk_17a9a00_State* state) { Unk_27fcf78(arg0, Unk_1b15f80[state->field_0]); }

// 0x71017a9a00
void Unk_17a9a00(void* a0, void* a1, void* a2) {
    Unk_17a9a00_Self* self = static_cast<Unk_17a9a00_Self*>(a0);
    Unk_1787d90_CommandBuffer* buffer = static_cast<Unk_1787d90_CommandBuffer*>(a1);
    Unk_17a9a00_Arg2* context = static_cast<Unk_17a9a00_Arg2*>(a2);
    if (self->field_10 & 0x200) {
        u32 flags = self->field_10;
        const Unk_17a9a00_State* state = reinterpret_cast<const Unk_17a9a00_State*>(self->field_18 + ((flags & 3) * 0x10ul + ((flags >> 2) & 3) * 0x14ul + ((flags >> 4) & 3) * 0x10ul));
        Unk_17a9a00_Self_40* p1 = self->field_40;
        Unk_27fcf78(p1->field_8, Unk_1b15f80[state->field_0]);
        Unk_27fd408(static_cast<Unk_17a9a00_Arg1*>(a1)->field_b8, state->field_4);
        Unk_1788310(buffer, reinterpret_cast<const Unk_1788310_State*>(self->field_40));
        Unk_17a9a00_Self_40* p2 = self->field_40;
        Unk_27fcf78(p2->field_8, 8);
    } else {
        Unk_1788310(buffer, reinterpret_cast<const Unk_1788310_State*>(self->field_40));
    }
    {
        Unk_17a9a00_Address address;
        address = Unk_17a9a00_Current(context);
        address.field_0 += self->field_30;
        u64 size = 0x230;
        if (self->field_38 != nullptr)
            size += self->field_38->field_0;
        Unk_1789690(buffer, self->field_20->Unk_18(self->field_4a), 0, Unk_17a9a00_Cast(address), size);
    }
    Unk_17a9a00_Self_38* p = self->field_38;
    if (p != nullptr && p->field_c != 0) {
        Unk_17a9a00_Address address;
        address = Unk_17a9a00_Current(context);
        address.field_0 += p->field_c;
        Unk_1789690(buffer, self->field_20->Unk_20(self->field_4a), 3, Unk_17a9a00_Cast(address), p->field_8);
    }
    Unk_17a9ca0(self, a1, a2);
}

// 0x71017a9ca0
void Unk_17a9ca0(void* a0, void* a1, void* a2) {
    Unk_17a9a00_Self* self = static_cast<Unk_17a9a00_Self*>(a0);
    Unk_1787d90_CommandBuffer* buffer = static_cast<Unk_1787d90_CommandBuffer*>(a1);
    Unk_17a9a00_Arg2* context = static_cast<Unk_17a9a00_Arg2*>(a2);
    if (self->field_10 & 0x10000) {
        Unk_17a9a00_Address address;
        address = Unk_17a9a00_Current(context);
        address.field_0 += self->field_34;
        Unk_1789690(buffer, self->field_20->Unk_28(self->field_4a), 4, Unk_17a9a00_Cast(address), 0xe0);
    } else if (self->field_10 & 0x20000) {
        Unk_17a9a00_Address address;
        address = Unk_17a9a00_Current(context);
        address.field_0 += self->field_34;
        Unk_1789690(buffer, self->field_20->Unk_28(self->field_4a), 4, Unk_17a9a00_Cast(address), 0x220);
    } else {
        Unk_17a9a00_Address address;
        address = Unk_17a9a00_Current(context);
        address.field_0 += self->field_34;
        u64 size = 0x90;
        if (self->field_38 != nullptr)
            size += self->field_38->field_4;
        Unk_1789690(buffer, self->field_20->Unk_28(self->field_4a), 4, Unk_17a9a00_Cast(address), size);
    }
}

// 0x71017a9da0
void Unk_17a9da0(void* a0, void* a1) {
    Unk_17a9a00_Self* self = static_cast<Unk_17a9a00_Self*>(a0);
    Unk_1787d90_CommandBuffer* buffer = static_cast<Unk_1787d90_CommandBuffer*>(a1);
    if (self->field_10 & 0x200) {
        u32 flags = self->field_10;
        const Unk_17a9a00_State* state = reinterpret_cast<const Unk_17a9a00_State*>(self->field_18 + ((flags & 3) * 0x10ul + ((flags >> 2) & 3) * 0x14ul + ((flags >> 4) & 3) * 0x10ul));
        Unk_17a9a00_Self_40* p1 = self->field_40;
        Unk_27fcf78(p1->field_8, Unk_1b15f80[state->field_0]);
        Unk_27fd408(static_cast<Unk_17a9a00_Arg1*>(a1)->field_b8, state->field_4);
        Unk_1788310(buffer, reinterpret_cast<const Unk_1788310_State*>(self->field_40));
        Unk_17a9a00_Self_40* p2 = self->field_40;
        Unk_27fcf78(p2->field_8, 8);
    } else {
        Unk_1788310(buffer, reinterpret_cast<const Unk_1788310_State*>(self->field_40));
    }
}
