// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13ed9f0_Local38_0;
struct Unk_13ed9f0_Local38 {
    Unk_13ed9f0_Local38() {}
    Unk_13ed9f0_Local38(const Unk_13ed9f0_Local38&);
    Unk_13ed9f0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13ed9f0_Local38, field_0, 0x0);
struct Unk_13ed9f0_Local50_0;
struct Unk_13ed9f0_Local48_ {
    Unk_13ed9f0_Local48_() {}
    Unk_13ed9f0_Local48_(const Unk_13ed9f0_Local48_&);
    Unk_13ed9f0_Local50_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13ed9f0_Local48_, field_0, 0x0);
struct Unk_13ed9f0_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ed9f0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ed9f0_Self;
struct Unk_13ed9f0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13ed9f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13ed9f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13ed9f0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13ed9f0_Arg1, field_20, 0x20);
struct Unk_13ed9f0_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ed9f0_Local50_0, field_48, 0x48);
struct Unk_13ed9f0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ed9f0_Local38_0, field_48, 0x48);
Unk_13ed9f0_Local38 Unk_13f9120(void*);
Unk_13ed9f0_Local48_ Unk_13f9ea0(void*);
void Unk_e3e9d0(void*, void*, u32, void*, u64);
void Unk_e3e730(void*, u32, u64);
void Unk_e3e490(void*, void*, u64);

// 0x71013ed9f0
u64 Unk_13ed9f0(void* a0, void* a1) {
    Unk_13ed9f0_Self* self = static_cast<Unk_13ed9f0_Self*>(a0);
    Unk_13ed9f0_Arg1* p1_ = static_cast<Unk_13ed9f0_Arg1*>(a1);
    void* p0 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x84);
    u32 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    void* p1 = p1_->field_18;
    u64 v2 = p1_->field_20;
    Unk_13ed9f0_Local38 l0 = Unk_13f9120(p0);
    Unk_13ed9f0_Local38_0* p2 = l0.field_0;
    if (p2 == nullptr) {
        return 0;
    }
    if (v2 != 0) {
        Unk_13ed9f0_Local48_ l1 = Unk_13f9ea0(p0);
        s32 v3 = v0 != 1 ? 2 : 1;
        Unk_13ed9f0_Local38_0* p3 = l0.field_0;
        Unk_13ed9f0_Local50_0* p4 = l1.field_0;
        Unk_13ed9f0_Local50_0* l2;
        l2 = p4;
        if (p4 != nullptr) {
            u64 v4 = p4->field_48;
            reinterpret_cast<Unk_13ed9f0_Local50_0_48*>(&p4->field_48)->vf2();
        }
        Unk_e3e9d0(p3, &l2, v3, p1, v1);
        Unk_13ed9f0_Local50_0* p5 = l2;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_13ed9f0_Local50_0_48*>(&p5->field_48)->vf3();
            l2 = nullptr;
        }
        Unk_13ed9f0_Local50_0* p6 = l1.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_13ed9f0_Local50_0_48*>(&p6->field_48)->vf3();
            l1.field_0 = nullptr;
        }
    } else {
        if (v0 == 1) {
            Unk_e3e730(p2, static_cast<u32>(reinterpret_cast<u64>(p1)), v1);
        } else {
            void* l3;
            l3 = p1;
            Unk_e3e490(p2, &l3, v1);
        }
    }
    Unk_13ed9f0_Local38_0* p7 = l0.field_0;
    if (p7 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_13ed9f0_Local38_0_48*>(&p7->field_48)->vf3();
    l0.field_0 = nullptr;
    return 0;
}
