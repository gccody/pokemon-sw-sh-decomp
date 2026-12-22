// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_177a830_Self {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u8 _10[0x1c];
    u32 field_2c;
    u8 _30[0x8];
    u64 field_38;
    u64* field_40;
    u64* field_48;
};
PKMN_OFFSET_ASSERT(Unk_177a830_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177a830_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177a830_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_177a830_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_177a830_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_177a830_Self, field_48, 0x48);
struct Unk_177a8b0_Self {
    u8 field_0;
    u8 _1[0x7];
    void* field_8;
    u8 _10[0x1c];
    s32 field_2c;
    u8 _30[0x8];
    u64 field_38;
    u64* field_40;
    u64* field_48;
};
PKMN_OFFSET_ASSERT(Unk_177a8b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177a8b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177a8b0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_177a8b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_177a8b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_177a8b0_Self, field_48, 0x48);
struct Unk_1781520_Result {
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x3];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_1781520_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1781520_Result, field_3c, 0x3c);
struct Unk_177d1b0_Self {
    u64 _0[0x2];
    void* field_10;
    u32 field_18;
    u8 _1c[0x13];
    u8 field_2f;
    u8 field_30;
    u8 _31[0x1];
    u16 field_32;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_177d1b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177d1b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_177d1b0_Self, field_2f, 0x2f);
PKMN_OFFSET_ASSERT(Unk_177d1b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_177d1b0_Self, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_177d1b0_Self, field_34, 0x34);
struct Unk_177d6d0_Self {
    u64 _0[0x2];
    void* field_10;
    u32 field_18;
    u8 _1c[0x14];
    u8 field_30;
    u8 _31[0x1];
    u16 field_32;
};
PKMN_OFFSET_ASSERT(Unk_177d6d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177d6d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_177d6d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_177d6d0_Self, field_32, 0x32);
struct Unk_1782420_Arg1 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1782420_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1782420_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1782420_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1782420_Arg1, field_c, 0xc);
struct Unk_1782420_Localb8 {
    u64 _0[0xd];
};
struct Unk_1782420_Self_58 {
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
    virtual void vf12(void*, u64, u64);
    virtual void vf13(void*, u64, u64, f32, f32, f32);
};
struct Unk_1782420_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1782420_Local38, field_0, 0x0);
struct Unk_1782420_Local50 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1782420_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1782420_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1782420_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1782420_Local50, field_c, 0xc);
struct Unk_1782420_Self {
    u64 _0[0xb];
    Unk_1782420_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1782420_Self, field_58, 0x58);
u64 Unk_1787bf0(void*);
void Unk_1787c10(u64);
void Unk_177f9c0(u64, u32, u32, u16, u32, u8);
Unk_1781520_Result* Unk_1781520(void*, u32, u32, u16);
void Unk_1782560(void*, void*, void*, u32);
void Unk_17792a0_update(void*);

// 0x710177a830
void Unk_177a830(void* a0, u32 a1) {
    Unk_177a830_Self* self = static_cast<Unk_177a830_Self*>(a0);
    if (static_cast<s32>(self->field_2c) >= 0) {
        return;
    }
    u64 v0 = self->field_8;
    self->field_2c = a1;
    if (v0 != 0) {
        self->field_38 = Unk_1787bf0(reinterpret_cast<void*>(v0 + static_cast<s64>(static_cast<s32>(a1)) * static_cast<s64>(0x48)));
    }
    if (!(self->field_0 & 1)) {
        self->field_40 = nullptr;
        self->field_48 = nullptr;
        return;
    }
    __atomic_store_n(&*self->field_40, 0, __ATOMIC_RELEASE);
    __atomic_store_n(&*self->field_48, 0, __ATOMIC_RELEASE);
}

// 0x710177a8b0
void Unk_177a8b0(void* a0) {
    Unk_177a8b0_Self* self = static_cast<Unk_177a8b0_Self*>(a0);
    s32 v0 = self->field_2c;
    if (v0 < 0) {
        return;
    }
    void* p0 = self->field_8;
    if (p0 != nullptr) {
        Unk_1787c10(reinterpret_cast<u64>(static_cast<Unk_Stride<0x48>*>(p0) + v0));
    }
    self->field_2c = -1;
    self->field_38 = 0;
    if (!(self->field_0 & 1)) {
        self->field_40 = nullptr;
        self->field_48 = nullptr;
        return;
    }
    __atomic_store_n(&*self->field_40, 0, __ATOMIC_RELEASE);
    __atomic_store_n(&*self->field_48, 0, __ATOMIC_RELEASE);
}

// 0x710177d1b0
void Unk_177d1b0(void* a0) {
    Unk_177d1b0_Self* self = static_cast<Unk_177d1b0_Self*>(a0);
    u32 v0 = self->field_34;
    Unk_177f9c0(reinterpret_cast<u64>(self->field_10), v0, self->field_18, self->field_32, static_cast<u32>(-1), self->field_30);
    Unk_1781520_Result* r0 = Unk_1781520(self->field_10, self->field_34, self->field_18, self->field_32);
    r0->field_38 |= 0x20;
    if (self->field_2f != 1) {
        return;
    }
    Unk_177f9c0(reinterpret_cast<u64>(self->field_10), 0x20, self->field_18, self->field_32, static_cast<u32>(-1), self->field_30);
    if (Unk_1781520(self->field_10, 0x20, self->field_18, self->field_32) == nullptr) {
        return;
    }
    Unk_1781520_Result* r1 = Unk_1781520(self->field_10, 0x20, self->field_18, self->field_32);
    r1->field_38 |= 0x20;
}

// 0x710177d6d0
bool Unk_177d6d0(void* a0, u32 a1) {
    Unk_177d6d0_Self* self = static_cast<Unk_177d6d0_Self*>(a0);
    u32 v0 = a1;
    u32 v1 = self->field_30 != 0 && a1 == 0x2011 ? 0x2d : v0;
    Unk_1781520_Result* r0 = Unk_1781520(self->field_10, v1, self->field_18, self->field_32);
    if (r0 == nullptr) {
        return false;
    }
    u8 v2 = r0->field_38;
    if ((v2 & 0x42) != 0) {
        return false;
    }
    if ((v2 & 0x35) != 0) {
        return true;
    }
    u32 v3 = r0->field_3c != 0;
    return v3 != 0;
}

// 0x7101782420
void Unk_1782420(void* a0, void* a1, u64 a2, u32 a3) {
    Unk_1782420_Self* self = static_cast<Unk_1782420_Self*>(a0);
    Unk_1782420_Arg1* p1_ = static_cast<Unk_1782420_Arg1*>(a1);
    if (a2 != 0) {
        Unk_1782420_Local38 l1;
        Unk_1782420_Local50 l2;
        Unk_1782420_Localb8 l0;
        *reinterpret_cast<Unk_Block<0x68>*>(&l0) = *reinterpret_cast<Unk_Block<0x68>*>(self);
        u64 v0 = a2 + static_cast<s64>(static_cast<s32>(a3));
        self->field_58->vf12(self, a2, v0);
        *reinterpret_cast<u64*>(&l1) = a2;
        *reinterpret_cast<u64*>(p1_) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x14) = 0;
        s32 v1 = a3;
        f32 v7;
        f32 v8;
        f32 v11;
        do {
            *reinterpret_cast<u64*>(&l2) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l2) + 0x8) = 0;
            Unk_1782560(&l0, &l2, &l1, v1);
            f32 v2 = l2.field_0;
            f32 v3 = p1_->field_0;
            f32 v4 = p1_->field_4;
            u32 v5 = l1.field_0;
            p1_->field_0 = v2 < v3 ? v2 : v3;
            f32 v6 = l2.field_4;
            p1_->field_4 = v6 < v4 ? v6 : v4;
            v7 = p1_->field_8;
            v8 = p1_->field_c;
            f32 v9 = l2.field_8;
            p1_->field_8 = v7 < v9 ? v9 : v7;
            f32 v10 = l2.field_c;
            v11 = v8 < v10 ? v10 : v8;
            u32 v12 = static_cast<u32>(v0) - v5;
            p1_->field_c = v11;
            v1 = v12;
        } while (v1 > 0);
        self->field_58->vf13(self, a2, v0, v11, v7, v8);
        Unk_17792a0_update(&l0);
        return;
    }
    *reinterpret_cast<u64*>(p1_) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8) = 0;
}
