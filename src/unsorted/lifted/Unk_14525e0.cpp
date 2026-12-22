// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_14522a0_Result;
struct Unk_1453ce0;
struct Unk_239a418_Allocator;
struct Unk_762d90;
struct Unk_763010;
struct Unk_763dd0;
struct Unk_7ce150;
struct Unk_7ce150_arg1;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_14525e0_Result;
struct Unk_14525e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14525e0_Result* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14525e0_Result {
    u16 field_0;
    u8 _2[0x2];
    u8 field_4[0x4];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14525e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14525e0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14525e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14525e0_Result, field_10, 0x10);
struct Unk_14525e0_Self {
    u64 _0[0xb];
    u32 field_58;
    u32 field_5c;
    u8 _60[0x10];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_14525e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14525e0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_14525e0_Self, field_70, 0x70);
struct Unk_1452db0_Arg1 {
    u8 _0[0x2];
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 _a[0x6];
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u16 field_16;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1452db0_Arg1, field_18, 0x18);
u32 Unk_1453960(u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_14522a0(Unk_14522a0_Result*, Unk_239a418_Allocator*, s32);
void Unk_7ce070(void*, void*, u32);
void Unk_7ce180(void*, u64, u32);
void Unk_7ce150_set(Unk_7ce150*, const Unk_7ce150_arg1*);
extern u32 Unk_2771620;
void Unk_762d90_call(const Unk_762d90*, u32);
void Unk_764df0(void*, u32, u32);
void Unk_763e00(void*, u32);
void Unk_763dd0_call(const Unk_763dd0*);
void Unk_763010_call(const Unk_763010*, u8);
u32 Unk_1453ce0_getField2(const Unk_1453ce0*);
void Unk_7664a0(void*, u8, u32);

// 0x71014525e0
void Unk_14525e0(void* a0, void* a1, u32 a2) {
    Unk_14525e0_Self* self = static_cast<Unk_14525e0_Self*>(a0);
    Unk_14525e0_Arg1* p1_ = static_cast<Unk_14525e0_Arg1*>(a1);
    u32 r0 = Unk_1453960(a2);
    Unk_14525e0_Result* r1 = p1_->vf2(0x14, 4);
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r2->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v0] = reinterpret_cast<u64>(p1_);
    ++r2->field_80;
    r1->field_10 = 0;
    *reinterpret_cast<u64*>(r1) = 0;
    r1->field_8 = 0;
    --r2->field_80;
    Unk_14522a0(reinterpret_cast<Unk_14522a0_Result*>(r1),
                reinterpret_cast<Unk_239a418_Allocator*>(p1_), r0);
    self->field_58 = r0;
    self->field_5c = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(r1) + 0xc);
    Unk_7ce070(self, p1_, r1->field_0);
    Unk_7ce180(self, reinterpret_cast<u64>(p1_), r0);
    void* p0 = r1->field_4;
    self->field_70 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(r1) + 0x11);
    Unk_7ce150_set(reinterpret_cast<Unk_7ce150*>(self), static_cast<const Unk_7ce150_arg1*>(p0));
    if (r1 == nullptr) {
        return;
    }
    p1_->vf3(r1, 0x14, 4);
}

// 0x7101452db0
void Unk_1452db0(void* a0, void* a1, void* a2) {
    Unk_1452db0_Arg1* p1_ = static_cast<Unk_1452db0_Arg1*>(a1);
    Unk_762d90_call(static_cast<const Unk_762d90*>(a0), p1_->field_10);
    Unk_764df0(a0, 0, p1_->field_2);
    Unk_764df0(a0, 1, p1_->field_3);
    Unk_764df0(a0, 2, p1_->field_4);
    Unk_764df0(a0, 3, p1_->field_5);
    Unk_764df0(a0, 4, p1_->field_6);
    Unk_764df0(a0, 5, p1_->field_7);
    Unk_763e00(a0, p1_->field_8);
    if (p1_->field_9 != 0) {
        Unk_763dd0_call(static_cast<const Unk_763dd0*>(a0));
    }
    Unk_763010_call(static_cast<const Unk_763010*>(a0),
                    static_cast<u8>(Unk_1453ce0_getField2(static_cast<const Unk_1453ce0*>(a2))));
    u16 v0 = p1_->field_12;
    if (static_cast<u16>(p1_->field_14 | v0 | p1_->field_16) == 0 && p1_->field_18 == 0) {
        return;
    }
    Unk_7664a0(a0, 0, v0);
    Unk_7664a0(a0, 1, p1_->field_14);
    Unk_7664a0(a0, 2, p1_->field_16);
    Unk_7664a0(a0, 3, p1_->field_18);
}
