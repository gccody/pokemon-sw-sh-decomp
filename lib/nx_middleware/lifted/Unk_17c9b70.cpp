// Scope: common
#include <types.h>
#include <string.h>
struct Unk_1787320;
struct Unk_1787360;
struct Unk_1787960_arg1;
struct Unk_1787ac0_Buffer;
struct Unk_1787ac0_Info;
struct Unk_1787ac0_Pool;
struct Unk_1789c10_MemoryPool;
struct Unk_178da60_Info;
struct Unk_1791080_Device;
struct Unk_17c9b70_Self_188_Links {
    Unk_17c9b70_Self_188_Links* field_0;
    Unk_17c9b70_Self_188_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17c9b70_Self_188_Links, 0x10);
struct Unk_17c9b70_Self_1a8;
struct Unk_17c9b70_Self {
    u64 _0[0x1];
    u8 field_8[0x48];
    u8 field_50[0x120];
    u64 field_170;
    u64 field_178;
    Unk_17c9b70_Self_188_Links field_180;
    u8 _190[0x10];
    u32 field_1a0;
    u8 _1a4[0x4];
    Unk_17c9b70_Self_1a8* field_1a8;
    u8 _1b0[0x4];
    u32 field_1b4;
    u64 field_1b8;
    u32 field_1c0;
    u8 _1c4[0x4];
    u64 field_1c8;
    Unk_17c9b70_Self_1a8* field_1d0;
    u8 field_1d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_1b4, 0x1b4);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self, field_1d8, 0x1d8);
struct Unk_17c9b70_Self_1a8 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    void* field_18;
    void* field_20;
    void* field_28;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self_1a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self_1a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self_1a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self_1a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self_1a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self_1a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self_1a8, field_30, 0x30);
struct Unk_17c9b70_Self_188;
struct Unk_17c9b70_Self_188_0 {
    u64 _0[0x1];
    Unk_17c9b70_Self_188* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self_188_0, field_8, 0x8);
struct Unk_17c9b70_Self_188 {
    Unk_17c9b70_Self_188_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_17c9b70_Self_188, field_0, 0x0);
struct Unk_17c9b70_Local50 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_17c9b70_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Local50, field_8, 0x8);
struct Unk_17c9b70_Local60 {
    u32 field_0;
    u32 field_4;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17c9b70_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Local60, field_8, 0x8);
struct Unk_17c9b70_Arg1 {
    void* field_0;
    u32 field_8;
    u32 field_c;
    Unk_17c9b70_Self_1a8* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_17c9b70_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c9b70_Arg1, field_28, 0x28);
void Unk_1787360_set(Unk_1787360*);
void Unk_1789bc0_get(u64, void*);
void Unk_1789c10(Unk_1789c10_MemoryPool*, const Unk_1791080_Device*, const Unk_178da60_Info*);
void Unk_1787320_set(Unk_1787320*);
void Unk_1787ac0(Unk_1787ac0_Buffer*, Unk_1791080_Device*, const Unk_1787ac0_Info*, Unk_1787ac0_Pool*, s64, u64);
u64 Unk_1787960_call(void*, const Unk_1787960_arg1*);
u64 Unk_1787bf0(void*);
void Unk_1787c60(void*, void*);

// 0x71017c9b70
bool Unk_17c9b70(Unk_17c9b70_Self* a0, void* a1) {
    Unk_17c9b70_Arg1* p1_ = static_cast<Unk_17c9b70_Arg1*>(a1);
    a0->field_170 = p1_->field_20;
    a0->field_178 = p1_->field_28;
    s32 v0 = static_cast<s32>((p1_->field_18 - 0x20) / 56);
    a0->field_1b4 = static_cast<u32>(v0);
    Unk_17c9b70_Self_1a8* p0 = p1_->field_10;
        for (Unk_17c9b70_Self_1a8* p1 = p0; p1 != &p0[v0]; ++p1) {
            p1->field_18 = &p1->field_18;
            p1->field_20 = &p1->field_18;
            p1->field_28 = &p1->field_28;
            p1->field_30 = &p1->field_28;
            p1->field_0 = 2;
            p1->field_8 = 0;
            p1->field_10 = 0;
        }
    a0->field_1a8 = p0;
    a0->field_1d0 = p0;
    for (;;) {
        Unk_17c9b70_Self_188* p2 = reinterpret_cast<Unk_17c9b70_Self_188*>(a0->field_180.field_8);
        if (&p2->field_0 == &a0->field_180) {
            break;
        }
        Unk_17c9b70_Self_188_0* p3 = reinterpret_cast<Unk_17c9b70_Self_188_0*>(p2->field_0.field_0);
        Unk_17c9b70_Self_188* p4 = reinterpret_cast<Unk_17c9b70_Self_188*>(p2->field_0.field_8);
        Unk_17c9b70_Self_188_0* p5 = reinterpret_cast<Unk_17c9b70_Self_188_0*>(p4->field_0.field_0);
        p3->field_8 = p4;
        p4->field_0.field_0 = p2->field_0.field_0;
        p5->field_8 = p2;
        p2->field_0.field_0 = reinterpret_cast<Unk_17c9b70_Self_188_Links*>(p5);
    }
    Unk_17c9b70_Local50 l0;
    memset(&l0, 0, 0x20);
    Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&l0));
    l0.field_0 = p1_->field_8;
    Unk_1789bc0_get(reinterpret_cast<u64>(p1_->field_0), &l0);
    u64 v1 = p1_->field_20;
    u64 v2 = p1_->field_28;
    l0.field_8 = v1;
    l0.field_4 = static_cast<u32>(v2);
    Unk_1789c10(reinterpret_cast<Unk_1789c10_MemoryPool*>(a0->field_50), static_cast<const Unk_1791080_Device*>(p1_->field_0), reinterpret_cast<const Unk_178da60_Info*>(&l0));
    Unk_17c9b70_Local60 l1;
    *reinterpret_cast<u64*>(&l1) = 0;
    l1.field_8 = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l1));
    u32 v3 = p1_->field_c;
    u64 v4 = p1_->field_28;
    l1.field_0 = static_cast<u32>(v4);
    l1.field_4 = v3;
    Unk_1787ac0(reinterpret_cast<Unk_1787ac0_Buffer*>(a0->field_8), static_cast<Unk_1791080_Device*>(p1_->field_0), reinterpret_cast<const Unk_1787ac0_Info*>(&l1), reinterpret_cast<Unk_1787ac0_Pool*>(a0->field_50), 0, v4);
    a0->field_1c8 = Unk_1787960_call(p1_->field_0, reinterpret_cast<const Unk_1787960_arg1*>(&l1));
    a0->field_170 = Unk_1787bf0(a0->field_8);
    a0->field_1b8 = 0;
    a0->field_1c0 = 0;
    a0->field_1a0 = 2;
    Unk_1787c60(a0->field_8, a0->field_1d8);
    return true;
}
