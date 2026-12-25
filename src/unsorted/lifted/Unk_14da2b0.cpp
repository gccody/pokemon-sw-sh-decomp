// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_14da2b0_Self_140;
struct Unk_242f498;
struct Unk_14da2b0_Self_150;
struct Unk_2443f30_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2443f30 : Unk_236d378, Unk_2443f30_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_2443f30(void*);
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    Unk_14da2b0_Self_140* field_140;
    Unk_242f498* field_148;
    Unk_14da2b0_Self_150* field_150;
};
PKMN_OFFSET_ASSERT(Unk_2443f30, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_2443f30, field_150, 0x150);
struct Unk_23be270;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_14da2b0_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_14da2b0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da2b0_Local50_18;
struct Unk_14da2b0_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_14da2b0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14da2b0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14da2b0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14da2b0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14da2b0_Local50, field_18, 0x18);
struct Unk_14da2b0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14da2b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14da2b0_Self_140* vf2(u64, u64);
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
struct Unk_14da2b0_Self_140 {
    u64 _0[0x1];
    Unk_14da2b0_Arg1* field_8;
    Unk_14da2b0_Self_140* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da2b0_Self_140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14da2b0_Self_140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14da2b0_Self_140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14da2b0_Self_140, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14da2b0_Self_140, field_48, 0x48);
struct Unk_14da2b0_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14da2b0_Self_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da2b0_Self_150, field_48, 0x48);
struct Unk_14da2b0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14da2b0_Local50_18, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1307dd0_call(void*, void*, bool);
void Unk_14d6130(void*, u64);
void Unk_14d6570(void*, bool);
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
}

// 0x71014da2b0
Unk_2443f30::Unk_2443f30(void* a0) : Unk_236d378() {
    Unk_14da2b0_Arg1* p1_ = static_cast<Unk_14da2b0_Arg1*>(a0);
    field_50 = 0;
    field_148 = nullptr;
    field_150 = nullptr;
    field_138 = 0;
    field_140 = nullptr;
    field_128 = 0;
    field_130 = 0;
    field_118 = 0;
    field_120 = 0;
    field_108 = 0;
    field_110 = 0;
    field_f8 = 0;
    field_100 = 0;
    field_e8 = 0;
    field_f0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_c8 = 0;
    field_d0 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_88 = 0;
    field_90 = 0;
    field_78 = 0;
    field_80 = 0;
    field_68 = 0;
    field_70 = 0;
    field_58 = 0;
    field_60 = 0;
    Unk_14da2b0_Self_150* r1 = reinterpret_cast<Unk_14da2b0_Self_150*>(
        Unk_New().Create<Unk_23be270>(reinterpret_cast<Unk_239a418_Allocator*>(p1_)));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_14da2b0_Self_150_48*>(&r1->field_48)->vf2();
    }
    Unk_14da2b0_Self_150* p0 = field_150;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14da2b0_Self_150_48*>(&p0->field_48)->vf3();
        field_150 = nullptr;
    }
    field_150 = r1;
    Unk_242f498* r2 = Unk_New().Create<Unk_242f498>(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_14da2b0_Self_148_48*>(&r2->field_48)->vf2();
    }
    Unk_242f498* p1 = field_148;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14da2b0_Self_148_48*>(&p1->field_48)->vf3();
        field_148 = nullptr;
    }
    field_148 = r2;
    Unk_14da2b0_Local50 l0;
    l0.field_0 = 0x7881c12c426e835b;
    l0.field_8 = "common/wazainfo.dat";
    l0.field_10 = 0x13;
    l0.field_18 = nullptr;
    Unk_1307dd0_call(r2, &l0, true);
    Unk_14da2b0_Local50_18* p2 = l0.field_18;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14da2b0_Local50_18_48*>(&p2->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r3->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v3] = reinterpret_cast<u64>(p1_);
    ++r3->field_80;
    Unk_14da2b0_Self_140* r4 = p1_->vf2(0x180, 0x10);
    if (r4 == nullptr) {
        p1_->vf23();
    }
    Unk_14d6130(r4, reinterpret_cast<u64>(p1_));
    r4->field_8 = p1_;
    r4->field_10 = r4;
    r4->field_18 = 0x180;
    r4->field_20 = 0x10;
    --r3->field_80;
    if (r4 != nullptr) {
        reinterpret_cast<Unk_14da2b0_Self_140_48*>(&r4->field_48)->vf2();
    }
    Unk_14da2b0_Self_140* p3 = field_140;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14da2b0_Self_140_48*>(&p3->field_48)->vf3();
        field_140 = nullptr;
    }
    field_140 = r4;
    Unk_14d6570(r4, false);
}
