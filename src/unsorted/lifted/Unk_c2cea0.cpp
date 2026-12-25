// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_137b8b0;
struct Unk_14eebe0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_c2cea0_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c2cea0_Local28, field_0, 0x0);
struct Unk_c2cea0_Self {
    u64 _0[0x56];
    u64 field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x110];
    u32 field_5d8;
    u8 field_5dc[0x4];
    u8 field_5e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c2cea0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c2cea0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_c2cea0_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_c2cea0_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_c2cea0_Self, field_5e0, 0x5e0);
struct Unk_c20ea0_Result {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_c20ea0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c20ea0_Result, field_18, 0x18);
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c2e050_Local50_0;
struct Unk_c2e050_Local38 {
    Unk_c2e050_Local38() {}
    Unk_c2e050_Local38(const Unk_c2e050_Local38&);
    Unk_c2e050_Local50_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c2e050_Local38, field_0, 0x0);
struct Unk_c2e050_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c2e050_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c2e050_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x41];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_c2e050_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c2e050_Self_60, field_b0, 0xb0);
struct Unk_c2e050_Self_2b0;
struct Unk_c2e050_Self {
    u64 _0[0xc];
    Unk_c2e050_Self_60* field_60;
    u8 _68[0x248];
    Unk_c2e050_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_c2e050_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c2e050_Self, field_2b0, 0x2b0);
struct Unk_c2e050_Self_2b0_2e0;
struct Unk_c2e050_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_c2e050_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_c2e050_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c2e050_Self_2b0, field_2e0, 0x2e0);
struct Unk_24ba4e0_Data_0_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
struct Unk_c2e050_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c2e050_Self_2b0_2e0, field_48, 0x48);
struct Unk_c2e050_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c2e050_Local50_0, field_48, 0x48);
struct Unk_c30dd0_Self_5f0 {
    u64 _0[0x1d];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_c30dd0_Self_5f0, field_e8, 0xe8);
struct Unk_c30dd0_Self {
    u64 _0[0xbd];
    void* field_5e8;
    Unk_c30dd0_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_c30dd0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_c30dd0_Self, field_5f0, 0x5f0);
u8 Unk_c20c10(const u32&);
Unk_c20ea0_Result* Unk_c20ea0(const u8&);
bool Unk_14ab2b0(u64, u64);
void Unk_c2cf70(void*, void*);
void Unk_c2d5e0(void*, void*);
void Unk_1500c40(u64);
u32 Unk_137b8b0_getField64(const Unk_137b8b0*);
Unk_c2e050_Local38 Unk_c20f60(u64);
void Unk_1315b90(void*, u32, u32, u32, u32, u32);
void Unk_c2e1f0(void*, void*, void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u32 Unk_14eebe0_get(const Unk_14eebe0*);
u8 Unk_14f1f00(void*, u32);
void Unk_c31920(void*, void*, void*);

// 0x7100c2cea0
void Unk_c2cea0(void* a0) {
    Unk_c2cea0_Self* self = static_cast<Unk_c2cea0_Self*>(a0);
    Unk_c2cea0_Local28 l0;
    u64 v0;
    u64 v1;
    u64 v2;
label0:;
    if (self->field_5d8 == 2) {
    label1:;
        l0.field_0 = Unk_c20c10(*reinterpret_cast<const u32*>(self->field_5dc));
        *reinterpret_cast<u64*>(&l0) = Unk_c20ea0(*reinterpret_cast<u8*>(&l0))->field_18;
        v0 = self->field_2b0;
        if (v0 == 0 || Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        label2:;
            l0.field_0 = Unk_c20c10(*reinterpret_cast<const u32*>(self->field_5e0));
            *reinterpret_cast<u64*>(&l0) = Unk_c20ea0(*reinterpret_cast<u8*>(&l0))->field_10;
            v1 = self->field_2b0;
            if (v1 == 0 || Unk_14ab2b0(v1, reinterpret_cast<u64>(&l0))) {
            label3:;
                Unk_c2cf70(self, self->field_5e0);
                l0.field_0 = 1;
                Unk_c2d5e0(self, &l0);
                v2 = self->field_4c0;
                if (v2 != 0) {
                label4:;
                    Unk_1500c40(v2);
                }
            label5:;
                self->field_5d8 = 1;
            label6:;
                return;
            }
        label7:;
            return;
        }
    label8:;
        return;
    }
label9:;
}

// 0x7100c2e050
void Unk_c2e050(void* a0) {
    Unk_c2e050_Self* self = static_cast<Unk_c2e050_Self*>(a0);
    Unk_24ba4e0_Data_0_208* p0 = Unk_24ba4e0->field_208;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p0->field_48)->vf2();
    }
    u32 r0 = Unk_137b8b0_getField64(reinterpret_cast<const Unk_137b8b0*>(p0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p0->field_48)->vf3();
    }
    Unk_c2e050_Local38 l0 = Unk_c20f60(self->field_60->field_b0);
    Unk_c2e050_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c2e050_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_c2e050_Self_2b0_2e0* p2 = p1->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c2e050_Self_2b0_2e0_48*>(&p2->field_48)->vf2();
    }
    reinterpret_cast<Unk_c2e050_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_1315b90(p2, 0, r0, 7, 1, 1);
    u64 l1;
    l1 = 0xddec8d8e6e076017;
    Unk_c2e050_Local50_0* p3 = l0.field_0;
    u64 l3;
    Unk_c2e050_Local50_0* l2;
    l2 = p3;
    l3 = 0xe3bf6556fb33c43;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c2e050_Local50_0_48*>(&p3->field_48)->vf2();
        Unk_c2e1f0(self, &l1, &l3, &l2);
        reinterpret_cast<Unk_c2e050_Local50_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_c2e050_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
            Unk_Release(l0.field_0);
            return;
        }
        Unk_Release(l0.field_0);
        return;
    }
    Unk_c2e1f0(self, &l1, &l3, &l2);
    if (p2 == nullptr) {
        Unk_Release(l0.field_0);
        return;
    }
    reinterpret_cast<Unk_c2e050_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
    Unk_Release(l0.field_0);
}

// 0x7100c30dd0
void Unk_c30dd0(void* a0) {
    Unk_c30dd0_Self* self = static_cast<Unk_c30dd0_Self*>(a0);
    u32 l0;
    u8 l1;
    u32 r0;
    u8 r1;
    u32 v0;
    u8 r2;
    u32 v1;
    u8 r3;
    u32 v2;
    u8 r4;
    u32 v3;
    u8 r5;
    u32 v4;
    u8 r6;
    u32 v5;
    u8 r7;
label0:;
    if (self->field_5f0->field_e8 != 0) {
    label1:;
        r0 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8));
        l0 = r0;
        r1 = Unk_14f1f00(self->field_5e8, r0);
        l1 = r1;
        if (r1 <= 6) {
        label2:;
            Unk_c31920(self, &l0, &l1);
        }
    label3:;
        if (self->field_5f0->field_e8 < 2) {
        label4:;
            return;
        }
    label5:;
        v0 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8)) + 1;
        l0 = v0;
        r2 = Unk_14f1f00(self->field_5e8, v0);
        l1 = r2;
        if (r2 <= 6) {
        label6:;
            Unk_c31920(self, &l0, &l1);
        }
    label7:;
        if (self->field_5f0->field_e8 < 3) {
        label8:;
            return;
        }
    label9:;
        v1 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8)) + 2;
        l0 = v1;
        r3 = Unk_14f1f00(self->field_5e8, v1);
        l1 = r3;
        if (r3 <= 6) {
        label10:;
            Unk_c31920(self, &l0, &l1);
        }
    label11:;
        if (self->field_5f0->field_e8 < 4) {
        label12:;
            return;
        }
    label13:;
        v2 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8)) + 3;
        l0 = v2;
        r4 = Unk_14f1f00(self->field_5e8, v2);
        l1 = r4;
        if (r4 <= 6) {
        label14:;
            Unk_c31920(self, &l0, &l1);
        }
    label15:;
        if (self->field_5f0->field_e8 < 5) {
        label16:;
            return;
        }
    label17:;
        v3 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8)) + 4;
        l0 = v3;
        r5 = Unk_14f1f00(self->field_5e8, v3);
        l1 = r5;
        if (r5 <= 6) {
        label18:;
            Unk_c31920(self, &l0, &l1);
        }
    label19:;
        if (self->field_5f0->field_e8 < 6) {
        label20:;
            return;
        }
    label21:;
        v4 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8)) + 5;
        l0 = v4;
        r6 = Unk_14f1f00(self->field_5e8, v4);
        l1 = r6;
        if (r6 <= 6) {
        label22:;
            Unk_c31920(self, &l0, &l1);
        }
    label23:;
        if (self->field_5f0->field_e8 < 7) {
        label24:;
            return;
        }
    label25:;
        v5 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8)) + 6;
        l0 = v5;
        r7 = Unk_14f1f00(self->field_5e8, v5);
        l1 = r7;
        if (r7 > 6) {
        label26:;
            return;
        }
    label27:;
        Unk_c31920(self, &l0, &l1);
    label28:;
        return;
    }
label29:;
}
