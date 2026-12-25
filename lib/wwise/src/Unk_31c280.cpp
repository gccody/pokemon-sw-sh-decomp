// Scope: common
// Prepares a playing music segment, from the part that comes before it if it has one.
#include <types.h>

struct Unk_310160_T;
struct Unk_31c280_Local30 {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_31c280_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_31c280_Local30, field_8, 0x8);

struct Unk_31c280_Self_60;
struct Unk_31c280_Self {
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
    virtual u32 vf18(u64, void*, void*, void*, u32, u32);
    u8 _8[0x58];
    Unk_31c280_Self_60* field_60;
    u64 field_68;
    u8 _70[0x28];
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_31c280_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_31c280_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_31c280_Self, field_98, 0x98);

struct Unk_31c280_Self_60 {
    u32 _0[0xb];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_31c280_Self_60, field_2c, 0x2c);

struct Unk_31c370_Result_18;
struct Unk_31c370_Result {
    u64 _0[0x3];
    Unk_31c370_Result_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_31c370_Result, field_18, 0x18);

struct Unk_31c370_Result_18 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_31c370_Result_18, field_78, 0x78);

struct Unk_31c280_S0 {
    u32 _0[0x1];
};

u32 Unk_30ad70(void*, u64, u64, u32);
u32 Unk_3168e0(void*, u32);
Unk_31c370_Result* Unk_31c370(void*, void*);
u32 Unk_30e9f0(u64);
// 0x710031c280
u32 Unk_31c280(Unk_310160_T* a0, void* a1, void* a2, bool a3) {
    Unk_31c280_Self* self = reinterpret_cast<Unk_31c280_Self*>(a0);
    u32 r0 = Unk_30ad70(self, reinterpret_cast<u64>(a1), reinterpret_cast<u64>(a2), a3);
    u32 v2;
    if (static_cast<u32>(r0) == 1) {
        u32 r1 = Unk_3168e0(self->field_98, self->field_60->field_2c);
        if (static_cast<u32>(r1) == 1) {
            u8 l0;
            Unk_31c370_Result* r2 = Unk_31c370(self, &l0);
            if (r2 != nullptr) {
                Unk_31c370_Result_18* p0 = r2->field_18;
                if (p0 == nullptr) {
                    return 2;
                }
                u32 v0;
                if (l0 != 0) {
                    v0 = -Unk_30e9f0(p0->field_78);
                } else {
                    v0 = 0;
                }
                Unk_31c280_S0 l3;
                s32 l2;
                Unk_31c280_Local30 l1;
                l1.field_0 = v0;
                l1.field_4 = false;
                l1.field_8 = 0;
                u32 result = self->vf18(0, &l1, &l2, &l3, 0, 0) == 0 ? 2 : 1;
                self->field_68 = l2;
                return result;
            }
            v2 = 2;
        } else {
            v2 = r1;
        }
    } else {
        v2 = r0;
    }
    return v2;
}
