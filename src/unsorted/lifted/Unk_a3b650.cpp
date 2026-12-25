// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_23f4660_Name;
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_a3b650_Local70_20;
struct Unk_a3b650_Local70 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_a3b650_Local70_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a3b650_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a3b650_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a3b650_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a3b650_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a3b650_Local70, field_20, 0x20);
struct Unk_a3b650_Locala0_20;
struct Unk_a3b650_Locala0 {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_a3b650_Locala0_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a3b650_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a3b650_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a3b650_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a3b650_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a3b650_Locala0, field_20, 0x20);
struct Unk_a3b650_S0 {
    u64 _0[0x12];
    float32x4_t field_90;
    u8 _a0[0x20];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_a3b650_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a3b650_S0, field_c0, 0xc0);
struct Unk_a3b650_Locala0_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a3b650_Local70_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a3b650_Arg1 {
    u64 _0[0xa1];
    void* field_508;
};
PKMN_OFFSET_ASSERT(Unk_a3b650_Arg1, field_508, 0x508);
struct Unk_a3b650_Locala0_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3b650_Locala0_20, field_48, 0x48);
struct Unk_a3b650_Local70_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a3b650_Local70_20, field_48, 0x48);
void Unk_140bd70(u64, void*, bool);
void Unk_140bca0(void*, void*, bool);
void Unk_140bd40(void*, void*, u32);
void Unk_9a7470(void*, void*);
void* Unk_c1f6d0(void*, const Unk_23f4660_Name*);

// 0x7100a3b650
u64 Unk_a3b650(void* a0, void* a1, u64, u32 a3) {
    Unk_a3b650_Arg1* p1_ = static_cast<Unk_a3b650_Arg1*>(a1);
    u8 l3;
    Unk_a3b650_Local70 l0;
    Unk_a3b650_Locala0 l1;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    memset(&l0.field_20, 0, 0xc);
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    memset(&l1.field_20, 0, 0xc);
    Unk_140bd70(reinterpret_cast<u64>(a0), &l0, true);
    Unk_140bd70(reinterpret_cast<u64>(a0), &l1, true);
    float32x4_t l2;
    Unk_140bca0(a0, &l2, true);
    Unk_140bd40(a0, &l3, 1);
    Unk_a3b650_S0* p0 = reinterpret_cast<Unk_a3b650_S0*>(
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + (a3 == 1 ? 0x4c8 : 0x4a8)));
    Unk_9a7470(p0, Unk_c1f6d0(p1_->field_508, reinterpret_cast<const Unk_23f4660_Name*>(&l0)));
    reinterpret_cast<Unk_Vector&>(p0->field_90) = reinterpret_cast<Unk_Vector&>(l2);
    p0->field_c0 = l3;
    if (l1.field_18 != 0) {
        Unk_Release(l1.field_0);
    }
    Unk_a3b650_Locala0_20* p1 = l1.field_20;
    l1.field_0 = nullptr;
    l1.field_8 = 0xcbf29ce484222645;
    l1.field_10 = "";
    l1.field_18 = 0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a3b650_Locala0_20_48*>(&p1->field_48)->vf3();
        l1.field_20 = nullptr;
    }
    if (l0.field_18 != 0) {
        Unk_Release(l0.field_0);
    }
    Unk_a3b650_Local70_20* p2 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_a3b650_Local70_20_48*>(&p2->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}
