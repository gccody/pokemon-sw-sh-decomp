// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_66efd0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_13ef8b0_S1 {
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
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13ef8b0_S0 {
    u64 _0[0x72];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_13ef8b0_S0, field_390, 0x390);
struct Unk_13ef8b0_S2 {
    u64 _0[0xc1];
    Unk_13ef8b0_S1* field_608;
};
PKMN_OFFSET_ASSERT(Unk_13ef8b0_S2, field_608, 0x608);
struct Unk_24ba4e0_Data_0_270_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2431a38 {
    u16 Unk_134a9d0(Unk_239a418_Allocator*, u32, u32);
    u32 Unk_134ad20(Unk_239a418_Allocator*, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2431a38, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4e];
    Unk_2431a38* field_270;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_270, 0x270);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13f3600_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13f3600_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f3600_Arg1, field_10, 0x10);
struct Unk_13f36b0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f36b0_Arg1, field_8, 0x8);
void Unk_66efd0_update(Unk_66efd0*, u32);
struct Unk_27f0388 {
    static Unk_239a418_Type* Unk_GetType();
};
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013ef8b0
bool Unk_13ef8b0(void* a0) {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            Unk_66efd0_update(static_cast<Unk_66efd0*>(a0), 0xc);
            return true;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        void* r1 = Unk_27f0388::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), static_cast<Unk_239a418_Type*>(r1)) &&
            reinterpret_cast<Unk_13ef8b0_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_390 ==
                0x2b7c87c0d370d576) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_13ef8b0_S1* p5 =
        reinterpret_cast<Unk_13ef8b0_S2*>(reinterpret_cast<u64>(p4) - 0x50)->field_608;
    if (p5 != nullptr) {
        p5->vf14();
    }
    Unk_66efd0_update(static_cast<Unk_66efd0*>(a0), 0xc);
    return true;
}

// 0x71013f3600
u64 Unk_13f3600(void*, void* a1) {
    Unk_13f3600_Arg1* p1_ = static_cast<Unk_13f3600_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    void* p0 = Unk_24ba560->field_68;
    Unk_2431a38* p1 = Unk_24ba4e0->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf2();
    }
    u16 r0 = p1->Unk_134a9d0(static_cast<Unk_239a418_Allocator*>(p0), v0, v1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf3();
    }
    return r0;
}

// 0x71013f36b0
u64 Unk_13f36b0(void*, void* a1) {
    Unk_13f36b0_Arg1* p1_ = static_cast<Unk_13f36b0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    void* p0 = Unk_24ba560->field_68;
    Unk_2431a38* p1 = Unk_24ba4e0->field_270;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf2();
    }
    u32 r0 = p1->Unk_134ad20(static_cast<Unk_239a418_Allocator*>(p0), v0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_270_48*>(&p1->field_48)->vf3();
    }
    return static_cast<s64>(static_cast<s32>(r0));
}
