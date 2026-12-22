// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_162a240_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_162a240_Self {
    u32 field_0;
    u8 _4[0x8c];
    void* field_90;
    void* field_98;
    u8 _a0[0x48];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_162a240_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162a240_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_162a240_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_162a240_Self, field_e8, 0xe8);
struct Unk_162cac0_Result {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    Unk_162cac0_Result* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_162cac0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162cac0_Result, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_162cac0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_162cac0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_162cac0_Result, field_10, 0x10);
struct Unk_162ac50_Self {
    u8 _0[0x11];
    u8 field_11;
    u8 _12[0xf];
    u8 field_21;
    u8 _22[0x5e];
    void* field_80;
    void* field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_162ac50_Self, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_162ac50_Self, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_162ac50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_162ac50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_162ac50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_162ac50_Self, field_98, 0x98);
struct Unk_162ac50_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_162ac50_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162ac50_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_162ac50_Arg1, field_10, 0x10);
void Unk_1628600(void*, void*, void*);
u32 Unk_162a330(void*, u64, u64, void*);
Unk_162cac0_Result* Unk_162cac0(u64);
extern "C" void* memset(void*, int, unsigned long);
void Unk_162cae0(u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
u32 Unk_162cb90(void*, u64);

// 0x710162a240
u32 Unk_162a240(void* a0, void* a1, u64 a2, void* a3) {
    Unk_162a240_Self* self = static_cast<Unk_162a240_Self*>(a0);
    u64* p3_ = static_cast<u64*>(a3);
    reinterpret_cast<Unk_162a240_Self_e8*>(&self->field_e8)->vf2();
    u32 v0 = self->field_0;
    u32 v1;
    if (v0 == 1) {
        void* p0 = &self->field_90;
        if (self->field_90 == self->field_98) {
            Unk_1628600(p0, a1, static_cast<u8*>(a1) + a2);
            *p3_ = a2;
            v1 = 0;
        } else {
            v1 = 1;
        }
    } else {
        if (v0 != 0) {
            v1 = 1;
        } else {
            void* p1 = self->field_90;
            void* p2 = self->field_98;
            if (p1 != p2) {
                u64 l0;
                l0 = 0;
                if (Unk_162a330(self, reinterpret_cast<u64>(p1), reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1), &l0) == 0) {
                    self->field_98 = self->field_90;
                    v1 = 1;
                } else {
                    v1 = 1;
                }
            } else {
                v1 = Unk_162a330(self, reinterpret_cast<u64>(a1), a2, p3_);
            }
        }
    }
    reinterpret_cast<Unk_162a240_Self_e8*>(&self->field_e8)->vf4();
    return v1;
}

// 0x710162ac50
u32 Unk_162ac50(void* a0, void* a1) {
    Unk_162ac50_Self* self = static_cast<Unk_162ac50_Self*>(a0);
    Unk_162ac50_Arg1* p1_ = static_cast<Unk_162ac50_Arg1*>(a1);
    if (self->field_21 == 0 || self->field_11 & 2) {
        return static_cast<u32>(-302);
    }
    u8 v0 = p1_->field_0;
    u64 v1 = p1_->field_10;
    if (v0 & 8 && v1 > 0x7d) {
        return static_cast<u32>(-300);
    }
    void* p0 = p1_->field_8;
    Unk_162cac0_Result* r0 = Unk_162cac0(0x28);
    if (r0 == nullptr) {
        return static_cast<u32>(-500);
    }
    memset(r0, 0, 0x28);
    r0->field_0 = 1;
    r0->field_1 = v0;
    r0->field_4 = 0;
    if (v1 != 0) {
        Unk_162cac0_Result* r1 = Unk_162cac0(v1);
        r0->field_8 = r1;
        if (r1 == nullptr) {
            Unk_162cae0(reinterpret_cast<u64>(r0));
            return static_cast<u32>(-500);
        }
        memcpy(r1, static_cast<const void*>(p0), v1);
        r0->field_10 = v1;
    }
    if (!(p1_->field_0 & 8)) {
        u32 r2 = Unk_162cb90(self->field_80, reinterpret_cast<u64>(r0));
        if (r2 != 0) {
            return r2;
        }
    } else {
        u32 r3 = Unk_162cb90(self->field_88, reinterpret_cast<u64>(r0));
        if (r3 != 0) {
            return r3;
        }
    }
    ++self->field_90;
    self->field_98 += p1_->field_10;
    return 0;
}
