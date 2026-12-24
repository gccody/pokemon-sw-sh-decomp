// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1341e30;
struct Unk_13439a0;
struct Unk_13471e0_Store;
struct Unk_24ba4e0_Type;
struct Unk_e807f0;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_133fa40_Self_80;
struct Unk_243d5a8_88;
struct Unk_133fa40_Self_90;
struct Unk_133fa40_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    Unk_133fa40_Self_80* field_80;
    Unk_243d5a8_88* field_88;
    Unk_133fa40_Self_90* field_90;
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_133fa40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_133fa40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_133fa40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_133fa40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_133fa40_Self, field_98, 0x98);
struct Unk_243d5a8_88 {
    void Unk_1341270(bool);
};
struct Unk_133fa40_Self_90 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_133fa40_Self_90, field_54, 0x54);
struct Unk_133fa40_Self_80 {
    u64 _0[0xbc];
    u32 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_133fa40_Self_80, field_5e0, 0x5e0);
struct Unk_1345e00_S1 {
    u8 _0[0x59];
    bool field_59;
    u8 _5a[0x176];
};
PKMN_OFFSET_ASSERT(Unk_1345e00_S1, field_59, 0x59);
struct Unk_1345e00_S0 {
    u64 _0[0xb];
    u8 field_58;
    u8 _59[0x177];
};
PKMN_OFFSET_ASSERT(Unk_1345e00_S0, field_58, 0x58);
struct Unk_134bd60_Local38 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_134bd60_Local38, field_0, 0x0);
struct Unk_137e480_Result_58 {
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
    virtual u64 vf10(void*);
};
struct Unk_134bd60_Self {
    u64 _0[0xc];
    u16 field_60;
    u16 field_62;
    u32 field_64;
    u32 field_68;
    u16 field_6c;
    u16 field_6e;
    u8 field_70;
    u8 field_71;
    u8 field_72;
    u8 field_73;
    u8 field_74;
    u8 field_75;
};
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_71, 0x71);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_73, 0x73);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_134bd60_Self, field_75, 0x75);
struct Unk_137e480_Result {
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_137e480_Result, field_58, 0x58);
void Unk_1343750(void*, bool);
void Unk_13437c0(void*);
void Unk_1343930(u64);
void Unk_1341e30_set(const Unk_1341e30*);
void Unk_c444b0(void*, u32, s32);
void Unk_e66a10(void*);
bool Unk_eb6530(void*);
bool Unk_1343940(void*);
bool Unk_c44310(u64, u32);
void Unk_1343ce0(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_13439d0(void*);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
bool Unk_13439a0_call(Unk_13439a0*);
void Unk_e66c80(void*);
extern void* Unk_24ba638;
extern u8 Unk_1f07b30;
Unk_137e480_Result* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
struct Unk_134ccd0_Pieces {
    u8 field_0;
    u16 field_2;
};
Unk_134ccd0_Pieces Unk_134ccd0(Unk_13471e0_Store*, const u32&);
struct Unk_134d020_Pieces {
    u8 field_0;
    u32 field_4;
};
Unk_134d020_Pieces Unk_134d020(Unk_13471e0_Store*, const u32&);
struct Unk_1346e90_Pieces {
    u8 field_0;
    u16 field_2;
};
Unk_1346e90_Pieces Unk_1346e90(Unk_13471e0_Store*, const u32&);
struct Unk_134d370_Pieces {
    u8 field_0;
    u8 field_1;
};
Unk_134d370_Pieces Unk_134d370(Unk_13471e0_Store*, const u32&);
extern void* Unk_24ba4e0;

// 0x710133fa40
bool Unk_133fa40(void* a0) {
    Unk_133fa40_Self* self = static_cast<Unk_133fa40_Self*>(a0);
    u32 v0 = self->field_78;
    u32 v1;
    switch (v0) {
        case 0: {
            Unk_1343750(self->field_80, false);
            Unk_13437c0(self->field_80);
            Unk_1343930(reinterpret_cast<u64>(self->field_80));
            Unk_1341e30_set(reinterpret_cast<const Unk_1341e30*>(self->field_80));
            Unk_c444b0(Unk_24ba638, 0, 2);
            Unk_e66a10(self->field_98);
            v1 = 1;
            self->field_78 = v1;
            break;
        }
        case 1: {
            bool r0 = Unk_eb6530(self->field_80);
            if (r0 || !Unk_1343940(self->field_80) ||
                !Unk_c44310(reinterpret_cast<u64>(Unk_24ba638), 0)) {
                break;
            }
            self->field_88->Unk_1341270(true);
            Unk_1343ce0(self->field_80, 1);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
            v1 = 2;
            self->field_78 = v1;
            break;
        }
        case 2: {
            u32 v2 = self->field_80->field_5e0;
            if (v2 == 1) {
                self->field_90->field_54 = 1;
                v1 = 3;
                self->field_78 = v1;
                break;
            } else {
                if (v2 != 2) {
                    break;
                }
                self->field_90->field_54 = 2;
                v1 = 3;
                self->field_78 = v1;
                break;
            }
        }
        case 3: {
            Unk_1343ce0(self->field_80, 0);
            Unk_13439d0(self->field_80);
            self->field_88->Unk_1341270(false);
            float32x4_t l0;
            l0 = float32x4_t{0.0f, 0.0f, 0.0f, 255.0f};
            Unk_c44410(reinterpret_cast<u64>(Unk_24ba638), 0, 0,
                       reinterpret_cast<u64>(&Unk_1f07b30), reinterpret_cast<u64>(&l0), 2, false,
                       true);
            v1 = 4;
            self->field_78 = v1;
            break;
        }
        case 4: {
            bool r1 = Unk_13439a0_call(reinterpret_cast<Unk_13439a0*>(self->field_80));
            if (!r1 || !Unk_c44310(reinterpret_cast<u64>(Unk_24ba638), 0)) {
                break;
            }
            Unk_e66c80(self->field_98);
            v1 = 5;
            self->field_78 = v1;
            break;
        }
    }
    return self->field_78 == 5;
}

// 0x7101345e00
void Unk_1345e00(u64 a0, u16 a1, bool a2) {
    if (!(a1 > 0x12b)) {
        u64 v0 = a1;
        if (reinterpret_cast<Unk_ItemsAt<Unk_1345e00_S0, 0x3a0>*>(reinterpret_cast<void*>(a0))
                ->Unk_At(v0)
                .field_58 == 0) {
            reinterpret_cast<Unk_ItemsAt<Unk_1345e00_S1, 0x3a0>*>(reinterpret_cast<void*>(a0))
                ->Unk_At(v0)
                .field_59 = a2;
        }
    }
}

// 0x710134bd60
void Unk_134bd60(void* a0) {
    Unk_134bd60_Self* self = static_cast<Unk_134bd60_Self*>(a0);
    void* p0 = Unk_24ba4e0;
    Unk_134bd60_Local38 l0;
    l0.field_0 = 0;
    Unk_137e480_Result* r0 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0xf0576532;
    Unk_134ccd0_Pieces r1 =
        Unk_134ccd0(reinterpret_cast<Unk_13471e0_Store*>(r0), *reinterpret_cast<u32*>(&l0));
    if (!r1.field_0) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            p1->vf10(&l0);
        }
    }
    self->field_60 = r1.field_2;
    void* p2 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r2 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0xfeb13d33;
    Unk_134ccd0_Pieces r3 =
        Unk_134ccd0(reinterpret_cast<Unk_13471e0_Store*>(r2), *reinterpret_cast<u32*>(&l0));
    if (!r3.field_0) {
        Unk_137e480_Result_58* p3 = r2->field_58;
        if (p3 != nullptr) {
            p3->vf10(&l0);
        }
    }
    self->field_62 = r3.field_2;
    void* p4 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r4 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p4), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0x436caf2b;
    Unk_134d020_Pieces r5 =
        Unk_134d020(reinterpret_cast<Unk_13471e0_Store*>(r4), *reinterpret_cast<u32*>(&l0));
    u64 v0 = r5.field_4;
    if (!r5.field_0) {
        Unk_137e480_Result_58* p5 = r4->field_58;
        if (p5 != nullptr) {
            p5->vf10(&l0);
        }
    }
    self->field_64 = static_cast<u32>(v0);
    void* p6 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r6 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p6), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0xd477836;
    Unk_134d020_Pieces r7 =
        Unk_134d020(reinterpret_cast<Unk_13471e0_Store*>(r6), *reinterpret_cast<u32*>(&l0));
    u64 v1 = r7.field_4;
    if (!r7.field_0) {
        Unk_137e480_Result_58* p7 = r6->field_58;
        if (p7 != nullptr) {
            p7->vf10(&l0);
        }
    }
    self->field_68 = static_cast<u32>(v1);
    void* p8 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r8 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p8), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0x6226f5ad;
    Unk_1346e90_Pieces r9 =
        Unk_1346e90(reinterpret_cast<Unk_13471e0_Store*>(r8), *reinterpret_cast<u32*>(&l0));
    if (!r9.field_0) {
        Unk_137e480_Result_58* p9 = r8->field_58;
        if (p9 != nullptr) {
            p9->vf10(&l0);
        }
    }
    self->field_6c = r9.field_2;
    void* p10 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r10 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p10), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0x5f74fcee;
    Unk_1346e90_Pieces r11 =
        Unk_1346e90(reinterpret_cast<Unk_13471e0_Store*>(r10), *reinterpret_cast<u32*>(&l0));
    if (!r11.field_0) {
        Unk_137e480_Result_58* p11 = r10->field_58;
        if (p11 != nullptr) {
            p11->vf10(&l0);
        }
    }
    self->field_6e = r11.field_2;
    void* p12 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r12 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p12), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0xe411743;
    Unk_134d370_Pieces r13 =
        Unk_134d370(reinterpret_cast<Unk_13471e0_Store*>(r12), *reinterpret_cast<u32*>(&l0));
    if (!r13.field_0) {
        Unk_137e480_Result_58* p13 = r12->field_58;
        if (p13 != nullptr) {
            p13->vf10(&l0);
        }
    }
    self->field_70 = r13.field_1;
    void* p14 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r14 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p14), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0xe2950da8;
    Unk_134d370_Pieces r15 =
        Unk_134d370(reinterpret_cast<Unk_13471e0_Store*>(r14), *reinterpret_cast<u32*>(&l0));
    if (!r15.field_0) {
        Unk_137e480_Result_58* p15 = r14->field_58;
        if (p15 != nullptr) {
            p15->vf10(&l0);
        }
    }
    self->field_71 = r15.field_1;
    void* p16 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r16 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p16), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0x439116a4;
    Unk_134d370_Pieces r17 =
        Unk_134d370(reinterpret_cast<Unk_13471e0_Store*>(r16), *reinterpret_cast<u32*>(&l0));
    if (!r17.field_0) {
        Unk_137e480_Result_58* p17 = r16->field_58;
        if (p17 != nullptr) {
            p17->vf10(&l0);
        }
    }
    self->field_72 = r17.field_1;
    void* p18 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r18 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p18), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0xee7b2abd;
    Unk_134d370_Pieces r19 =
        Unk_134d370(reinterpret_cast<Unk_13471e0_Store*>(r18), *reinterpret_cast<u32*>(&l0));
    if (!r19.field_0) {
        Unk_137e480_Result_58* p19 = r18->field_58;
        if (p19 != nullptr) {
            p19->vf10(&l0);
        }
    }
    self->field_73 = r19.field_1;
    void* p20 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r20 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p20), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0xce4ac6fa;
    Unk_134d370_Pieces r21 =
        Unk_134d370(reinterpret_cast<Unk_13471e0_Store*>(r20), *reinterpret_cast<u32*>(&l0));
    if (!r21.field_0) {
        Unk_137e480_Result_58* p21 = r20->field_58;
        if (p21 != nullptr) {
            p21->vf10(&l0);
        }
    }
    self->field_74 = r21.field_1;
    void* p22 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r22 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p22), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0x29e026c7;
    Unk_134d370_Pieces r23 =
        Unk_134d370(reinterpret_cast<Unk_13471e0_Store*>(r22), *reinterpret_cast<u32*>(&l0));
    if (!r23.field_0) {
        Unk_137e480_Result_58* p23 = r22->field_58;
        if (p23 != nullptr) {
            p23->vf10(&l0);
        }
    }
    self->field_75 = r23.field_1;
}
