// Scope: common
#include <types.h>
struct Unk_13623c0_T;
struct Unk_13625e0_T;
struct Unk_1362800_T;
struct Unk_24ba4e0_Type;
struct Unk_eadbd0;
struct Unk_eadbf0;
struct Unk_1346860_Result {
    u8 field_0;
    u64 field_8;
};
struct Unk_1361730_Local28 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1361730_Local28, field_0, 0x0);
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
    virtual void vf10(void*);
};
struct Unk_1361730_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x4];
    u8 field_68[0x38];
    u32 field_a0;
    u8 _a4[0x4];
    u8 field_a8[0x8];
    u8 field_b0[0x8];
    u32 field_b8;
    u8 _bc[0x4];
    u8 field_c0[0xd0];
    bool field_190;
    u8 _191[0x7];
    u64 field_198;
};
PKMN_OFFSET_ASSERT(Unk_1361730_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1361730_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1361730_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1361730_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1361730_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1361730_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1361730_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1361730_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1361730_Self, field_198, 0x198);
struct Unk_13471e0_Store {
    template <class T0>
    Unk_1346860_Result Unk_1346030(const u32&, T0* const&, const u64&);
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_58, 0x58);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
struct Unk_134d020_Pieces {
    u8 field_0;
    u32 field_4;
};
Unk_134d020_Pieces Unk_134d020(Unk_13471e0_Store*, const u32&);
struct Unk_135e220_Pieces {
    u8 field_0;
    u8 field_1;
};
Unk_135e220_Pieces Unk_135e220(Unk_13471e0_Store*, const u32&);
void Unk_eadbd0_set(Unk_eadbd0*);
void Unk_eadbf0_setField68(Unk_eadbf0*, u64);
extern void* Unk_24ba4e0;
extern u8 Unk_1f33d40 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d44 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d48 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d4c __attribute__((visibility("hidden")));
extern u8 Unk_1f33d50 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d54 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d58 __attribute__((visibility("hidden")));
extern u8 Unk_1f33d5c __attribute__((visibility("hidden")));
extern u8 Unk_1f33d60 __attribute__((visibility("hidden")));
extern void* Unk_24ba588;

// 0x7101361730
void Unk_1361730(void* a0) {
    Unk_1361730_Self* self = static_cast<Unk_1361730_Self*>(a0);
    void* p0 = Unk_24ba4e0;
    Unk_1361730_Local28 l0;
    l0.field_0 = 0;
    Unk_13471e0_Store* r0 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *reinterpret_cast<s32*>(&l0));
    Unk_134d020_Pieces r1 = Unk_134d020(r0, *reinterpret_cast<u32*>(&Unk_1f33d40));
    u64 v0 = r1.field_4;
    if (!r1.field_0) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            p1->vf10(&Unk_1f33d40);
        }
    }
    self->field_60 = static_cast<u32>(v0);
    *reinterpret_cast<void**>(&l0) = self->field_68;
    if (!r0->Unk_1346030<Unk_13623c0_T>(*reinterpret_cast<u32*>(&Unk_1f33d44),
                                        *reinterpret_cast<Unk_13623c0_T**>(&l0), 0x38)
             .field_0) {
        Unk_137e480_Result_58* p2 = r0->field_58;
        if (p2 != nullptr) {
            p2->vf10(&Unk_1f33d44);
        }
    }
    Unk_134d020_Pieces r2 = Unk_134d020(r0, *reinterpret_cast<u32*>(&Unk_1f33d48));
    u64 v1 = r2.field_4;
    if (!r2.field_0) {
        Unk_137e480_Result_58* p3 = r0->field_58;
        if (p3 != nullptr) {
            p3->vf10(&Unk_1f33d48);
        }
    }
    self->field_a0 = static_cast<u32>(v1);
    *reinterpret_cast<void**>(&l0) = self->field_a8;
    if (!r0->Unk_1346030<Unk_13625e0_T>(*reinterpret_cast<u32*>(&Unk_1f33d4c),
                                        *reinterpret_cast<Unk_13625e0_T**>(&l0), 8)
             .field_0) {
        Unk_137e480_Result_58* p4 = r0->field_58;
        if (p4 != nullptr) {
            p4->vf10(&Unk_1f33d4c);
        }
    }
    *reinterpret_cast<void**>(&l0) = self->field_b0;
    if (!r0->Unk_1346030<Unk_13625e0_T>(*reinterpret_cast<u32*>(&Unk_1f33d50),
                                        *reinterpret_cast<Unk_13625e0_T**>(&l0), 8)
             .field_0) {
        Unk_137e480_Result_58* p5 = r0->field_58;
        if (p5 != nullptr) {
            p5->vf10(&Unk_1f33d50);
        }
    }
    Unk_134d020_Pieces r3 = Unk_134d020(r0, *reinterpret_cast<u32*>(&Unk_1f33d54));
    u64 v2 = r3.field_4;
    if (!r3.field_0) {
        Unk_137e480_Result_58* p6 = r0->field_58;
        if (p6 != nullptr) {
            p6->vf10(&Unk_1f33d54);
        }
    }
    self->field_b8 = static_cast<u32>(v2);
    *reinterpret_cast<void**>(&l0) = self->field_c0;
    if (!r0->Unk_1346030<Unk_1362800_T>(*reinterpret_cast<u32*>(&Unk_1f33d58),
                                        *reinterpret_cast<Unk_1362800_T**>(&l0), 0xd0)
             .field_0) {
        Unk_137e480_Result_58* p7 = r0->field_58;
        if (p7 != nullptr) {
            p7->vf10(&Unk_1f33d58);
        }
    }
    Unk_135e220_Pieces r4 = Unk_135e220(r0, *reinterpret_cast<u32*>(&Unk_1f33d5c));
    if (!r4.field_0) {
        Unk_137e480_Result_58* p8 = r0->field_58;
        if (p8 != nullptr) {
            p8->vf10(&Unk_1f33d5c);
        }
    }
    self->field_190 = r4.field_1 != 0;
    *reinterpret_cast<void**>(&l0) = &self->field_198;
    if (!r0->Unk_1346030<Unk_13625e0_T>(*reinterpret_cast<u32*>(&Unk_1f33d60),
                                        *reinterpret_cast<Unk_13625e0_T**>(&l0), 8)
             .field_0) {
        Unk_137e480_Result_58* p9 = r0->field_58;
        if (p9 != nullptr) {
            p9->vf10(&Unk_1f33d60);
        }
    }
    if (self->field_190) {
        Unk_eadbd0_set(static_cast<Unk_eadbd0*>(Unk_24ba588));
    }
    u64 v10 = self->field_198;
    Unk_eadbf0_setField68(static_cast<Unk_eadbf0*>(Unk_24ba588), v10);
}
