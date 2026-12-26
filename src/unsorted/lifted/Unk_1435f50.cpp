// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_e807f0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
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
struct Unk_23a0e68;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_23a0e68* field_0;
    Unk_23a0e68* field_8;
    u8 _10[0x28];
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_38, 0x38);
struct Unk_1435f50_Self_8;
struct Unk_1435f50_Self_88;
struct Unk_1435f50_Self {
    u64 _0[0x1];
    Unk_1435f50_Self_8* field_8;
    u8 _10[0x60];
    Unk_23a0e68* field_70;
    u8 _78[0x10];
    Unk_1435f50_Self_88* field_88;
    u8 _90[0x8];
    Unk_23a0e68* field_98;
    Unk_23a0e68* field_a0;
    Unk_23a0e68* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1435f50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1435f50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1435f50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1435f50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1435f50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1435f50_Self, field_a8, 0xa8);
struct Unk_1435f50_Local58_0;
struct Unk_1435f50_Local58 {
    Unk_1435f50_Local58() {}
    Unk_1435f50_Local58(const Unk_1435f50_Local58&);
    Unk_1435f50_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1435f50_Local58, field_0, 0x0);
struct Unk_1435f50_Local70 {
    Unk_23a0e68* field_0;
    u64 field_8;
    u16 field_10;
    u8 field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_1435f50_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1435f50_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1435f50_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1435f50_Local70, field_12, 0x12);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1435f50_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_1435f50_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_1435f50_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1435f50_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1435f50_Self_88 {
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
    virtual void vf17(void*, void*);
};
struct Unk_1435f50_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1435f50_Local58_0, field_48, 0x48);
void Unk_14359d0(void*);
Unk_1435f50_Local58 Unk_1435c00(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e807f0_call(Unk_e807f0*, bool);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101435f50
void Unk_1435f50(void* a0) {
    Unk_1435f50_Self* self = static_cast<Unk_1435f50_Self*>(a0);
    u64 l3;
    Unk_1435f50_Local58 l1;
    Unk_1435f50_Local70 l2;
    Unk_23a0e68* p0;
    Unk_1435f50_Self_8* p1;
    u32 v0;
    Unk_17e9010_Result* r0;
    u64 v1;
    Unk_23a0e68* r1;
    Unk_23a0e68* p2;
    Unk_1435f50_Local58_0* p3;
    Unk_1435f50_Local58_0* p4;
    u32 v2;
    Unk_17e9010_Result* r2;
    u64 v3;
    Unk_23a0e68* r3;
    Unk_23a0e68* p5;
    Unk_23a0e68* p6;
    u32 v4;
    Unk_17e9010_Result* r4;
    u64 v5;
    Unk_23a0e68* r5;
    Unk_23a0e68* p7;
label0:;
    Unk_14359d0(self);
    Unk_d0c0_String l0("StateNoTeams");
    p0 = self->field_70;
    if (p0 != nullptr) {
    label1:;
        reinterpret_cast<Unk_1435f50_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
label2:;
    self->field_70 = l0.field_0;
    new (&l1) Unk_1435f50_Local58(Unk_1435c00(self));
    if (l1.field_0 != nullptr) {
    label3:;
        p1 = self->field_8;
        l2.field_0 = nullptr;
        l2.field_8 = 0;
        l0.field_0 = nullptr;
        memset(&l0.field_8, 0, 0x30);
        l0.field_38 = 1;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x3a) = 0xffff;
        v0 = Unk_2771620;
        l2.field_10 = 0x101;
        l2.field_12 = 1;
        r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
        v1 = r0->field_80;
        if (!(v1 < 0x10)) {
        label4:;
            abort();
        }
    label5:;
        reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p1);
        ++r0->field_80;
        r1 = p1->vf2(0x80, 8);
        if (r1 == nullptr) {
        label6:;
            p1->vf23();
        }
    label7:;
        new (r1) Unk_23a0e68(0x200);
        r1->field_8 = p1;
        r1->field_10 = r1;
        r1->field_18 = 0x80;
        r1->field_20 = 8;
        --r0->field_80;
        if (r1 != nullptr) {
        label8:;
            reinterpret_cast<Unk_1435f50_Self_70_48*>(&r1->field_48)->vf2();
        }
    label9:;
        p2 = self->field_98;
        if (p2 != nullptr) {
        label10:;
            reinterpret_cast<Unk_1435f50_Self_70_48*>(&p2->field_48)->vf3();
            self->field_98 = nullptr;
        }
    label11:;
        self->field_98 = r1;
        p3 = l1.field_0;
        l3 = 0xda885c8775e81998;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p3), &l3, reinterpret_cast<Unk_239a418*>(r1));
        p4 = l1.field_0;
        l2.field_0 = self->field_98;
        l0.field_38 = 1;
        if (p4 != nullptr) {
        label12:;
            reinterpret_cast<Unk_1435f50_Local58_0_48*>(&p4->field_48)->vf2();
        }
    label13:;
        v2 = Unk_2771620;
        l3 = 0x5ccb0e31dab8ae01;
        r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        v3 = r2->field_80;
        if (!(v3 < 0x10)) {
        label14:;
            abort();
        }
    label15:;
        reinterpret_cast<u64*>(r2)[v3] = reinterpret_cast<u64>(p1);
        ++r2->field_80;
        r3 = p1->vf2(0x80, 8);
        if (r3 == nullptr) {
        label16:;
            p1->vf23();
        }
    label17:;
        new (r3) Unk_23a0e68(0x80);
        r3->field_8 = p1;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 != nullptr) {
        label18:;
            reinterpret_cast<Unk_1435f50_Self_70_48*>(&r3->field_48)->vf2();
        }
    label19:;
        p5 = self->field_a0;
        if (p5 != nullptr) {
        label20:;
            reinterpret_cast<Unk_1435f50_Self_70_48*>(&p5->field_48)->vf3();
            self->field_a0 = nullptr;
        }
    label21:;
        self->field_a0 = r3;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l3, reinterpret_cast<Unk_239a418*>(r3));
        p6 = self->field_a0;
        v4 = Unk_2771620;
        l0.field_0 = p6;
        l3 = 0x4b178f0278129f05;
        r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
        v5 = r4->field_80;
        if (!(v5 < 0x10)) {
        label22:;
            abort();
        }
    label23:;
        reinterpret_cast<u64*>(r4)[v5] = reinterpret_cast<u64>(p1);
        ++r4->field_80;
        r5 = p1->vf2(0x80, 8);
        if (r5 == nullptr) {
        label24:;
            p1->vf23();
        }
    label25:;
        new (r5) Unk_23a0e68(0x80);
        r5->field_8 = p1;
        r5->field_10 = r5;
        r5->field_18 = 0x80;
        r5->field_20 = 8;
        --r4->field_80;
        if (r5 != nullptr) {
        label26:;
            reinterpret_cast<Unk_1435f50_Self_70_48*>(&r5->field_48)->vf2();
        }
    label27:;
        p7 = self->field_a8;
        if (p7 != nullptr) {
        label28:;
            reinterpret_cast<Unk_1435f50_Self_70_48*>(&p7->field_48)->vf3();
            self->field_a8 = nullptr;
        }
    label29:;
        self->field_a8 = r5;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l3, reinterpret_cast<Unk_239a418*>(r5));
        l0.field_8 = self->field_a8;
        self->field_88->vf17(&l2, &l0);
        if (p4 != nullptr) {
        label30:;
            reinterpret_cast<Unk_1435f50_Local58_0_48*>(&p4->field_48)->vf3();
        }
    label31:;
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
        Unk_Release(l1.field_0);
        return;
    }
label32:;
    nn::diag::detail::AbortImpl("", "", "", 0);
}
