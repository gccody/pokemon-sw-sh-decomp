// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_c1b030;
struct Unk_c1bcb0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_fc1c60_Self_8a0;
struct Unk_fc1c60_Self {
    u64 _0[0x113];
    u32* field_898;
    Unk_fc1c60_Self_8a0* field_8a0;
    u32 field_8a8;
};
PKMN_OFFSET_ASSERT(Unk_fc1c60_Self, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_fc1c60_Self, field_8a0, 0x8a0);
PKMN_OFFSET_ASSERT(Unk_fc1c60_Self, field_8a8, 0x8a8);
struct Unk_fc1c60_Self_8a0_508 {
    u64 _0[0x64];
    u32 field_320;
};
PKMN_OFFSET_ASSERT(Unk_fc1c60_Self_8a0_508, field_320, 0x320);
struct Unk_fc1c60_Self_8a0 {
    u64 _0[0xa1];
    Unk_fc1c60_Self_8a0_508* field_508;
};
PKMN_OFFSET_ASSERT(Unk_fc1c60_Self_8a0, field_508, 0x508);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_24030a0;
struct Unk_fc4b10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24030a0* vf2(u64, u64);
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
struct Unk_fc4b10_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc4b10_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc4b10_Arg5_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24030a0 {
    Unk_24030a0(void*, void*, void*, void*);
    u64 _0[0x1];
    Unk_fc4b10_Arg1* field_8;
    Unk_24030a0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24030a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_20, 0x20);
struct Unk_fc4b10_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc4b10_Arg2_0, field_48, 0x48);
struct Unk_fc4b10_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc4b10_Arg3_0, field_48, 0x48);
struct Unk_fc4b10_Arg5_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc4b10_Arg5_0, field_48, 0x48);
bool Unk_c1b2c0(Unk_c1b030*);
void Unk_c1bcb0_call(Unk_c1bcb0*);
bool Unk_c1bce0(u64);
bool Unk_c1bd10(Unk_c1b030*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100fc1c60
bool Unk_fc1c60(void* a0) {
    Unk_fc1c60_Self* self = static_cast<Unk_fc1c60_Self*>(a0);
    u32 v0 = self->field_8a8;
    switch (v0) {
        case 0:
            if (!Unk_c1b2c0(reinterpret_cast<Unk_c1b030*>(self->field_8a0))) {
                break;
            }
            ++self->field_8a8;
            break;
        case 1:
            Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(self->field_8a0));
            ++self->field_8a8;
            break;
        case 2: {
            if (!Unk_c1bce0(reinterpret_cast<u64>(self->field_8a0))) {
                break;
            }
            u32* p0 = self->field_898;
            if (p0 != nullptr) {
                *p0 = self->field_8a0->field_508->field_320;
            }
            ++self->field_8a8;
            break;
        }
        case 3:
            if (Unk_c1bd10(reinterpret_cast<Unk_c1b030*>(self->field_8a0))) {
                return true;
            }
            break;
    }
    return false;
}

// 0x7100fc4b10
Unk_24030a0* Unk_fc4b10(void*, void* a1, void* a2, void* a3, void* a4, void* a5) {
    Unk_fc4b10_Arg1* p1_ = static_cast<Unk_fc4b10_Arg1*>(a1);
    Unk_fc4b10_Arg2_0** p2_ = static_cast<Unk_fc4b10_Arg2_0**>(a2);
    Unk_fc4b10_Arg3_0** p3_ = static_cast<Unk_fc4b10_Arg3_0**>(a3);
    Unk_fc4b10_Arg5_0** p5_ = static_cast<Unk_fc4b10_Arg5_0**>(a5);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_24030a0* r1 = p1_->vf2(0xf90, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_fc4b10_Arg2_0* p0 = *p2_;
    Unk_fc4b10_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc4b10_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_fc4b10_Arg3_0* p1 = *p3_;
    Unk_fc4b10_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fc4b10_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_fc4b10_Arg5_0* p2 = *p5_;
    Unk_fc4b10_Arg5_0* l2;
    l2 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_fc4b10_Arg5_0_48*>(&p2->field_48)->vf2();
    }
    new (r1) Unk_24030a0(&l0, &l1, a4, &l2);
    Unk_fc4b10_Arg5_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fc4b10_Arg5_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_fc4b10_Arg3_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_fc4b10_Arg3_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_fc4b10_Arg2_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fc4b10_Arg2_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xf90;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
