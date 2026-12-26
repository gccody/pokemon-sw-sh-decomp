// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13471e0_Store;
struct Unk_24ba4e0_Type;
struct Unk_13528f0_Local40 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13528f0_Local40, field_0, 0x0);
struct Unk_13528f0_Local48 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_13528f0_Local48, field_0, 0x0);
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
struct Unk_13528f0_Self {
    u64 _0[0xc];
    u8 field_60[0x440];
    u8 field_4a0[0x84];
    u8 field_524[0x48];
    u8 field_56c;
    u8 field_56d;
    u8 field_56e;
    u8 field_56f;
    u8 field_570[0x20];
    u16 field_590;
    u16 field_592;
};
PKMN_OFFSET_ASSERT(Unk_13528f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13528f0_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_13528f0_Self, field_524, 0x524);
PKMN_OFFSET_ASSERT(Unk_13528f0_Self, field_56c, 0x56c);
PKMN_OFFSET_ASSERT(Unk_13528f0_Self, field_56d, 0x56d);
PKMN_OFFSET_ASSERT(Unk_13528f0_Self, field_56e, 0x56e);
PKMN_OFFSET_ASSERT(Unk_13528f0_Self, field_56f, 0x56f);
PKMN_OFFSET_ASSERT(Unk_13528f0_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_13528f0_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_13528f0_Self, field_592, 0x592);
struct Unk_137e480_Result {
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_137e480_Result, field_58, 0x58);
Unk_137e480_Result* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
u8 Unk_1354a50(Unk_13471e0_Store*, const u32&, void* const&, const u64&);
struct Unk_134d370_Pieces {
    u8 field_0;
    u8 field_1;
};
Unk_134d370_Pieces Unk_134d370(Unk_13471e0_Store*, const u32&);
u8 Unk_1354f60(Unk_13471e0_Store*, const u32&, void*, const u64&);
struct Unk_1346e90_Pieces {
    u8 field_0;
    u16 field_2;
};
Unk_1346e90_Pieces Unk_1346e90(Unk_13471e0_Store*, const u32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f33cf4;
extern u8 Unk_1f33cf8;
extern u8 Unk_1f33cfc;
extern u8 Unk_1f33d00;
extern u8 Unk_1f33d04;
extern u8 Unk_1f33d08;
extern u8 Unk_1f33d0c;
extern u8 Unk_1f33d10;
extern u8 Unk_1f33d14;
extern u8 Unk_1f33d18;

// 0x71013528f0
void Unk_13528f0(void* a0) {
    Unk_13528f0_Self* self = static_cast<Unk_13528f0_Self*>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_137e480_Result* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0);
    Unk_13528f0_Local40 l1;
    *reinterpret_cast<void**>(&l1) = self->field_60;
    Unk_13528f0_Local48 l2;
    *reinterpret_cast<u64*>(&l2) = 0x220;
    if (!Unk_1354a50(reinterpret_cast<Unk_13471e0_Store*>(r0),
                     *reinterpret_cast<u32*>(&Unk_1f33cf4), *reinterpret_cast<void**>(&l1),
                     *reinterpret_cast<u64*>(&l2))) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            p1->vf10(&Unk_1f33cf4);
        }
    }
    void* p2 = Unk_24ba4e0;
    l0 = 0;
    Unk_137e480_Result* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), l0);
    *reinterpret_cast<void**>(&l1) = self->field_4a0;
    *reinterpret_cast<u64*>(&l2) = 0x42;
    if (!Unk_1354a50(reinterpret_cast<Unk_13471e0_Store*>(r1),
                     *reinterpret_cast<u32*>(&Unk_1f33cf8), *reinterpret_cast<void**>(&l1),
                     *reinterpret_cast<u64*>(&l2))) {
        Unk_137e480_Result_58* p3 = r1->field_58;
        if (p3 != nullptr) {
            p3->vf10(&Unk_1f33cf8);
        }
    }
    void* p4 = Unk_24ba4e0;
    l0 = 0;
    Unk_137e480_Result* r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p4), l0);
    *reinterpret_cast<void**>(&l1) = self->field_524;
    *reinterpret_cast<u64*>(&l2) = 0x24;
    if (!Unk_1354a50(reinterpret_cast<Unk_13471e0_Store*>(r2),
                     *reinterpret_cast<u32*>(&Unk_1f33cfc), *reinterpret_cast<void**>(&l1),
                     *reinterpret_cast<u64*>(&l2))) {
        Unk_137e480_Result_58* p5 = r2->field_58;
        if (p5 != nullptr) {
            p5->vf10(&Unk_1f33cfc);
        }
    }
    void* p6 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_137e480_Result* r3 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p6), *reinterpret_cast<s32*>(&l1));
    Unk_134d370_Pieces r4 = Unk_134d370(reinterpret_cast<Unk_13471e0_Store*>(r3),
                                        *reinterpret_cast<u32*>(&Unk_1f33d00));
    if (!r4.field_0) {
        Unk_137e480_Result_58* p7 = r3->field_58;
        if (p7 != nullptr) {
            p7->vf10(&Unk_1f33d00);
        }
    }
    self->field_56c = r4.field_1;
    void* p8 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_137e480_Result* r5 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p8), *reinterpret_cast<s32*>(&l1));
    Unk_134d370_Pieces r6 = Unk_134d370(reinterpret_cast<Unk_13471e0_Store*>(r5),
                                        *reinterpret_cast<u32*>(&Unk_1f33d04));
    if (!r6.field_0) {
        Unk_137e480_Result_58* p9 = r5->field_58;
        if (p9 != nullptr) {
            p9->vf10(&Unk_1f33d04);
        }
    }
    self->field_56d = r6.field_1;
    void* p10 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_137e480_Result* r7 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p10), *reinterpret_cast<s32*>(&l1));
    Unk_134d370_Pieces r8 = Unk_134d370(reinterpret_cast<Unk_13471e0_Store*>(r7),
                                        *reinterpret_cast<u32*>(&Unk_1f33d08));
    if (!r8.field_0) {
        Unk_137e480_Result_58* p11 = r7->field_58;
        if (p11 != nullptr) {
            p11->vf10(&Unk_1f33d08);
        }
    }
    self->field_56e = r8.field_1;
    void* p12 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_137e480_Result* r9 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p12), *reinterpret_cast<s32*>(&l1));
    Unk_134d370_Pieces r10 = Unk_134d370(reinterpret_cast<Unk_13471e0_Store*>(r9),
                                         *reinterpret_cast<u32*>(&Unk_1f33d0c));
    if (!r10.field_0) {
        Unk_137e480_Result_58* p13 = r9->field_58;
        if (p13 != nullptr) {
            p13->vf10(&Unk_1f33d0c);
        }
    }
    self->field_56f = r10.field_1;
    void* p14 = Unk_24ba4e0;
    l2.field_0 = 0;
    Unk_137e480_Result* r11 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p14), *reinterpret_cast<s32*>(&l2));
    *reinterpret_cast<void**>(&l1) = reinterpret_cast<void*>(0x20);
    if (!Unk_1354f60(reinterpret_cast<Unk_13471e0_Store*>(r11),
                     *reinterpret_cast<u32*>(&Unk_1f33d10), self->field_570,
                     *reinterpret_cast<u64*>(&l1))) {
        Unk_137e480_Result_58* p15 = r11->field_58;
        if (p15 != nullptr) {
            p15->vf10(&Unk_1f33d10);
        }
    }
    void* p16 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_137e480_Result* r12 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p16), *reinterpret_cast<s32*>(&l1));
    Unk_1346e90_Pieces r13 = Unk_1346e90(reinterpret_cast<Unk_13471e0_Store*>(r12),
                                         *reinterpret_cast<u32*>(&Unk_1f33d14));
    if (!r13.field_0) {
        Unk_137e480_Result_58* p17 = r12->field_58;
        if (p17 != nullptr) {
            p17->vf10(&Unk_1f33d14);
        }
    }
    self->field_590 = r13.field_2;
    void* p18 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_137e480_Result* r14 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p18), *reinterpret_cast<s32*>(&l1));
    Unk_1346e90_Pieces r15 = Unk_1346e90(reinterpret_cast<Unk_13471e0_Store*>(r14),
                                         *reinterpret_cast<u32*>(&Unk_1f33d18));
    if (!r15.field_0) {
        Unk_137e480_Result_58* p19 = r14->field_58;
        if (p19 != nullptr) {
            p19->vf10(&Unk_1f33d18);
        }
    }
    self->field_592 = r15.field_2;
}
