// Scope: common
#include <types.h>
struct Unk_13471e0_Store;
struct Unk_1358010_R;
struct Unk_24ba4e0_Type;
struct Unk_1357f30_Local38 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1357f30_Local38, field_0, 0x0);
struct Unk_1357f30_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1357f30_Local28, field_0, 0x0);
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
struct Unk_1357f30_Self {
    u64 _0[0xc];
    u8 field_60[0xf0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_1357f30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1357f30_Self, field_150, 0x150);
struct Unk_137e480_Result {
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_137e480_Result, field_58, 0x58);
Unk_137e480_Result* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
u8 Unk_1358490(Unk_13471e0_Store*, const u32&, Unk_1358010_R&, const u64&);
struct Unk_13586b0_Parts {
    u8 field_0;
    u32 field_4;
};
Unk_13586b0_Parts Unk_13586b0(Unk_13471e0_Store*, const u32&);
extern void* Unk_24ba4e0;

// 0x7101357f30
void Unk_1357f30(void* a0) {
    Unk_1357f30_Self* self = static_cast<Unk_1357f30_Self*>(a0);
    void* p0 = Unk_24ba4e0;
    Unk_1357f30_Local28 l1;
    Unk_1357f30_Local38 l0;
    l0.field_0 = 0;
    Unk_137e480_Result* r0 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), *reinterpret_cast<s32*>(&l0));
    l1.field_0 = 0xe9be28bf;
    void* p1 = self->field_60;
    *reinterpret_cast<u64*>(&l0) = 0xf0;
    if (!Unk_1358490(reinterpret_cast<Unk_13471e0_Store*>(r0), *reinterpret_cast<u32*>(&l1),
                     *static_cast<Unk_1358010_R*>(p1), *reinterpret_cast<u64*>(&l0))) {
        Unk_137e480_Result_58* p2 = r0->field_58;
        if (p2 != nullptr) {
            p2->vf10(&l1);
        }
    }
    void* p3 = Unk_24ba4e0;
    l0.field_0 = 0;
    Unk_137e480_Result* r1 =
        Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p3), *reinterpret_cast<s32*>(&l0));
    l0.field_0 = 0x89a3a2b6;
    Unk_13586b0_Parts r2 =
        Unk_13586b0(reinterpret_cast<Unk_13471e0_Store*>(r1), *reinterpret_cast<u32*>(&l0));
    u64 v0 = r2.field_4;
    if (!r2.field_0) {
        Unk_137e480_Result_58* p4 = r1->field_58;
        if (p4 != nullptr) {
            p4->vf10(&l0);
        } else {
        }
    } else {
    }
    self->field_150 = static_cast<u32>(v0);
}
