// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16c6880;
struct Unk_1749cd0;
struct Unk_174de60;
namespace nn { namespace pia { namespace session { struct CommunityManagementJob; } } }
struct nn::pia::session::CommunityManagementJob {
    virtual ~CommunityManagementJob();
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
    CommunityManagementJob();
    u8 _8[0x90];
};
struct Unk_245e1d8 : nn::pia::session::CommunityManagementJob {
    ~Unk_245e1d8();
    Unk_245e1d8();
    u32 field_98;
    u8 _9c[0x4];
    u64 field_a0;
    u64 field_a8;
    u8 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_245e1d8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_245e1d8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_245e1d8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_245e1d8, field_b0, 0xb0);
struct Unk_1710cd0_S0;
struct Unk_27fb310_Data_0_88 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual Unk_1710cd0_S0 vf25(void*, u64, u32, u64, void*);
};
struct Unk_27fb310_Data_0 {
    u8 _0[0x88];
    Unk_27fb310_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_88, 0x88);
struct Unk_174de60_Result {
    u8 _0[0x8];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174de60_Result, field_8, 0x8);
struct Unk_1710cd0_S0 {
    Unk_1710cd0_S0() {}
    Unk_1710cd0_S0(const Unk_1710cd0_S0&);
    u8 _0[0x10];
};
struct Unk_1710cd0_S1 {
    u8 _0[0x580];
};
struct Unk_1713d10_Self {
    u8 _0[0x30];
    u8 field_30[0x200];
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_1713d10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1713d10_Self, field_230, 0x230);
bool Unk_16c6880_get(const Unk_16c6880*);
u64 Unk_1749cd0_get(const Unk_1749cd0*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
nn::pia::Unk_165e060 Unk_1710e30(void*, void*, u32, void*, u32);
void* Unk_16d5170(void*, void*);
extern Unk_27fb310_Data_0* Unk_27fb310;
extern void* Unk_27fc2d8;
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710170c430
Unk_245e1d8::Unk_245e1d8() : nn::pia::session::CommunityManagementJob() {
    field_98 = 0;
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 1;
}

// 0x7101710cd0
nn::pia::Unk_165e060 Unk_1710cd0(void* a0, u64 a1, u32 a2, void* a3, u32 a4) {
    if (Unk_16c6880_get(reinterpret_cast<const Unk_16c6880*>(Unk_27fb310))) {
        if (a2 >= 0x529) {
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        Unk_27fb310_Data_0_88* p0 = Unk_27fb310->field_88;
        Unk_1710cd0_S1 l1;
        Unk_1710cd0_S0 l0 = p0->vf25(&l1, a1, a2, Unk_1749cd0_get(reinterpret_cast<const Unk_1749cd0*>(Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8))->field_8)), a3);
        return Unk_1710e30(a0, &l1, a2 + 0x2c, Unk_16d5170(Unk_27fb310->field_88, a3), a4);
    }
    return Unk_1710e30(a0, reinterpret_cast<void*>(a1), a2, a3, a4);
}

// 0x7101713c80
void Unk_1713c80(u64 a0, u8 a1, u32 a2) {
    if (a1 > 5) {
        return;
    }
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x18)[a1] = a2;
}

// 0x7101713d10
nn::pia::Unk_165e060 Unk_1713d10(void* a0, void* a1, u32 a2) {
    Unk_1713d10_Self* self = static_cast<Unk_1713d10_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    u32 v0 = self->field_230;
    if (v0 > a2) {
        return nn::pia::Unk_165e060Value<0x10c04>();
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_30), static_cast<u64>(v0));
    return nn::pia::Unk_165e060Value<0>();
}
