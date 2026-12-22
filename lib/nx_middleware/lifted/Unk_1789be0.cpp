// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_17876c0_Info;
struct Unk_1787d90_CommandBuffer;
struct Unk_17887f0_Region;
struct Unk_17887f0_Texture;
struct Unk_1789c10_MemoryPool;
struct Unk_17a40a0_Local58 {
    u64 field_0;
    u8 _8[0x4];
    u32 field_c;
    u32 field_10;
    u8 _14[0x14];
};
PKMN_OFFSET_ASSERT(Unk_17a40a0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Local58, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Local58, field_10, 0x10);
struct Unk_17a40a0_Local80;
struct Unk_17a40a0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_17a40a0_Local80 vf4();
    u8 field_8[0x10];
    void* field_18;
    u8 _20[0x20];
    u8 field_40[0x48];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17a40a0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Self_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Self_8, field_88, 0x88);
struct Unk_17a40a0_Local28;
struct Unk_17a40a0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_17a40a0_Local28 vf4();
    u8 _8[0x10];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17a40a0_Self_18, field_18, 0x18);
struct Unk_17a40a0_Arg1 {
    u64 _0[0x2f];
    u64 field_178;
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_17a40a0_Arg1, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Arg1, field_180, 0x180);
struct Unk_17a40a0_Self {
    u64 _0[0x1];
    Unk_17a40a0_Self_8* field_8;
    u8 _10[0x8];
    Unk_17a40a0_Self_18* field_18;
    u8 _20[0x10];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17a40a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Self, field_30, 0x30);
struct Unk_17a40a0_Local80 {
    u16 field_0;
    u16 field_2;
    u8 _4[0x8];
    u32 field_c;
    u32 field_10;
    u8 _14[0x14];
};
PKMN_OFFSET_ASSERT(Unk_17a40a0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Local80, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Local80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Local80, field_10, 0x10);
struct Unk_17a40a0_Local28 {
    Unk_17a40a0_Local28() {}
    Unk_17a40a0_Local28(const Unk_17a40a0_Local28&);
    u16 field_0;
    u16 field_2;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_17a40a0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a40a0_Local28, field_2, 0x2);
void Unk_17876c0(Unk_17876c0_Info*);
void Unk_1788d40(Unk_1787d90_CommandBuffer*, const Unk_17887f0_Texture*, const Unk_17887f0_Region*, const Unk_17887f0_Texture*, const Unk_17887f0_Region*, s32);

// 0x7101789be0
void Unk_1789be0(Unk_1789c10_MemoryPool* a0) {
    for (u64 i = 0; i < 0x120; ++i) reinterpret_cast<u8*>(a0)[i] = 0;
}

// 0x710178df70
void Unk_178df70(void* a0) {
    for (u64 i = 0; i < 0x2028; ++i) static_cast<u8*>(a0)[i] = 0;
}

// 0x71017903f0
void Unk_17903f0(void* a0) {
    for (u64 i = 0; i < 0x628; ++i) static_cast<u8*>(a0)[i] = 0;
}

// 0x7101791050
void Unk_1791050(void* a0) {
    for (u64 i = 0; i < 0x3018; ++i) static_cast<u8*>(a0)[i] = 0;
}

// 0x71017a40a0
void Unk_17a40a0(void* a0, void* a1, void* a2) {
    Unk_17a40a0_Self* self = static_cast<Unk_17a40a0_Self*>(a0);
    Unk_17a40a0_Arg1* p1_ = static_cast<Unk_17a40a0_Arg1*>(a1);
    u64 v0 = p1_->field_178;
    Unk_17a40a0_Self_8* p0 = self->field_8;
    Unk_17a40a0_Self_18** p1;
    if (v0 != 0) {
        if (reinterpret_cast<bool (*)(void*, void*, void*, void*, void*, u64, u64)>(v0)(a2, p0->field_40, p0->field_8, reinterpret_cast<u8*>(self->field_18) + 0x8, p0->field_88, self->field_30, p1_->field_180)) {
            return;
        }
        p1 = &self->field_18;
    } else {
        p1 = &self->field_18;
    }
    Unk_17a40a0_Local58 l0;
    memset(&l0, 0, 0x24);
    Unk_17876c0(reinterpret_cast<Unk_17876c0_Info*>(&l0));
    l0.field_0 = 0;
    {
        Unk_17a40a0_Local80 l1 = p0->vf4();
        l0.field_c = l1.field_0;
    }
    Unk_17a40a0_Local80 l2 = p0->vf4();
    u16 v1 = l2.field_2;
    memset(&l2, 0, 0x24);
    l0.field_10 = v1;
    Unk_17876c0(reinterpret_cast<Unk_17876c0_Info*>(&l2));
    *reinterpret_cast<u64*>(&l2) = 0;
    {
        Unk_17a40a0_Local28 l3 = (*p1)->vf4();
        l2.field_c = l3.field_0;
    }
    Unk_17a40a0_Local28 l4 = (*p1)->vf4();
    l2.field_10 = l4.field_2;
    Unk_1788d40(static_cast<Unk_1787d90_CommandBuffer*>(a2), static_cast<const Unk_17887f0_Texture*>(p0->field_18), reinterpret_cast<const Unk_17887f0_Region*>(&l0), static_cast<const Unk_17887f0_Texture*>((*p1)->field_18), reinterpret_cast<const Unk_17887f0_Region*>(&l2), 0);
}
