// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ce5900_Self_3a0;
struct Unk_ce5900_Self_3a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_ce5900_Self_3a0* vf3();
};
struct Unk_ce5900_Self_420;
struct Unk_ce5900_Self {
    u64 _0[0x74];
    Unk_ce5900_Self_3a0* field_3a0;
    u8 _3a8[0x78];
    Unk_ce5900_Self_420* field_420;
    Unk_ce5900_Self_420* field_428;
};
PKMN_OFFSET_ASSERT(Unk_ce5900_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_ce5900_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_ce5900_Self, field_428, 0x428);
struct Unk_ce5900_Self_420_108;
struct Unk_ce5900_Self_420 {
    u64 _0[0x20];
    u8 field_100[0x8];
    Unk_ce5900_Self_420_108* field_108;
    u8 _110[0x100];
};
PKMN_OFFSET_ASSERT(Unk_ce5900_Self_420, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ce5900_Self_420, field_108, 0x108);
struct Unk_ce5900_Self_420_108 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_ce5900_Self_420_108, field_170, 0x170);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_ce5900_Self_3a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce5900_Self_3a0, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23e38a0;
struct Unk_ce7370_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e38a0* vf2(u64, u64);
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
};
struct Unk_ce7370_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce7370_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e38a0 {
    Unk_23e38a0(void*, void*);
    u64 _0[0x1];
    Unk_ce7370_Arg1* field_8;
    Unk_23e38a0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e38a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e38a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e38a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e38a0, field_20, 0x20);
struct Unk_ce7370_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce7370_Arg2_0, field_48, 0x48);
struct Unk_ce7370_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce7370_Arg3_0, field_48, 0x48);
void Unk_64ad80(void*, void*, u64);
void Unk_ee79e0(void*, const Unk_239a418_Ref<Unk_239a418>&);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100ce5900
Unk_ce5900_Self_3a0* Unk_ce5900(void* a0, u64 a1) {
    Unk_ce5900_Self* self = static_cast<Unk_ce5900_Self*>(a0);
    Unk_ce5900_Self_420* p0 = self->field_420;
    Unk_ce5900_Self_420* p1 = self->field_428;
    if (p0 != p1) {
        Unk_ce5900_Self_420* p2 = p0;
        do {
            Unk_ce5900_Self_420_108* p3 = p2->field_108;
            if (p3 != nullptr && p3->field_170 != 0) {
                Unk_64ad80(self->field_3a0, p2->field_100, a1);
            }
            p2 = p2 + 1;
        } while (p1 != p2);
    }
    Unk_24ba5a8_Data_0_88* p4 = Unk_24ba5a8->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p4->field_48)->vf2();
    }
    Unk_ce5900_Self_3a0* p5 = self->field_3a0;
    Unk_ce5900_Self_3a0* l0;
    l0 = p5;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ce5900_Self_3a0_48*>(&p5->field_48)->vf2();
    }
    Unk_ee79e0(p4, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l0));
    Unk_ce5900_Self_3a0* p6 = l0;
    Unk_ce5900_Self_3a0* p7;
    if (p6 != nullptr) {
        Unk_ce5900_Self_3a0* r0 = reinterpret_cast<Unk_ce5900_Self_3a0_48*>(&p6->field_48)->vf3();
        l0 = nullptr;
        p7 = r0;
    } else {
        p7 = p6;
    }
    if (p4 == nullptr) {
        return p7;
    }
    return reinterpret_cast<Unk_ce5900_Self_3a0*>(
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p4->field_48)->vf3());
}

// 0x7100ce7370
Unk_23e38a0* Unk_ce7370(void*, void* a1, void* a2, void* a3) {
    Unk_ce7370_Arg1* p1_ = static_cast<Unk_ce7370_Arg1*>(a1);
    Unk_ce7370_Arg2_0** p2_ = static_cast<Unk_ce7370_Arg2_0**>(a2);
    Unk_ce7370_Arg3_0** p3_ = static_cast<Unk_ce7370_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e38a0* r1 = p1_->vf2(0x2d0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_ce7370_Arg2_0* p0 = *p2_;
    Unk_ce7370_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ce7370_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_ce7370_Arg3_0* p1 = *p3_;
    Unk_ce7370_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ce7370_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    new (r1) Unk_23e38a0(&l0, &l1);
    Unk_ce7370_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ce7370_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_ce7370_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ce7370_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2d0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
