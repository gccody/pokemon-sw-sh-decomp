// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13083a0;
struct Unk_239a418;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_1183840_Self_68;
struct Unk_1183840_Self {
    u8 _0[0x68];
    Unk_1183840_Self_68* field_68;
    u8 _70[0x100];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_1183840_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1183840_Self, field_170, 0x170);
struct Unk_1183840_Self_68 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1183840_Self_68, field_170, 0x170);
struct Unk_11847d0_Self_170_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_67be60;
struct Unk_11847d0_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u8 _0[0x8];
    Unk_11847d0_Self_58* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_11847d0_Return {
    Unk_11847d0_Return() {}
    Unk_11847d0_Return(const Unk_11847d0_Return&);
    Unk_67be60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11847d0_Return, field_0, 0x0);
struct Unk_11847d0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_11847d0_Self_170_60;
struct Unk_11847d0_Self_170 {
    u8 _0[0x60];
    Unk_11847d0_Self_170_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11847d0_Self_170, field_60, 0x60);
struct Unk_11847d0_Self {
    u8 _0[0x58];
    Unk_11847d0_Self_58* field_58;
    u8 _60[0x110];
    Unk_11847d0_Self_170* field_170;
};
PKMN_OFFSET_ASSERT(Unk_11847d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11847d0_Self, field_170, 0x170);
struct Unk_11847d0_Self_170_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11847d0_Self_170_60, field_48, 0x48);
struct Unk_118a4a0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_0;
struct Unk_118a4a0_Self_8;
struct Unk_118a4a0_Self_10;
struct Unk_118a4a0_Self_18;
struct Unk_118a4a0_Self_20;
struct Unk_118a4a0_Self_28;
struct Unk_118a4a0_Self_30;
struct Unk_118a4a0_Self_38;
struct Unk_118a4a0_Self_40;
struct Unk_118a4a0_Self_48;
struct Unk_118a4a0_Self_50;
struct Unk_118a4a0_Self_58;
struct Unk_118a4a0_Self_60;
struct Unk_118a4a0_Self_68;
struct Unk_118a4a0_Self_70;
struct Unk_118a4a0_Self_78;
struct Unk_118a4a0_Self {
    Unk_118a4a0_Self_0* field_0;
    Unk_118a4a0_Self_8* field_8;
    Unk_118a4a0_Self_10* field_10;
    Unk_118a4a0_Self_18* field_18;
    Unk_118a4a0_Self_20* field_20;
    Unk_118a4a0_Self_28* field_28;
    Unk_118a4a0_Self_30* field_30;
    Unk_118a4a0_Self_38* field_38;
    Unk_118a4a0_Self_40* field_40;
    Unk_118a4a0_Self_48* field_48;
    Unk_118a4a0_Self_50* field_50;
    Unk_118a4a0_Self_58* field_58;
    Unk_118a4a0_Self_60* field_60;
    Unk_118a4a0_Self_68* field_68;
    Unk_118a4a0_Self_70* field_70;
    Unk_118a4a0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self, field_78, 0x78);
struct Unk_118a4a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_48_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_118a4a0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_118a4a0_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_78, field_48, 0x48);
struct Unk_118a4a0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_70, field_48, 0x48);
struct Unk_118a4a0_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_68, field_48, 0x48);
struct Unk_118a4a0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_60, field_48, 0x48);
struct Unk_118a4a0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_58, field_48, 0x48);
struct Unk_118a4a0_Self_50 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_50, field_48, 0x48);
struct Unk_118a4a0_Self_48 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_48, field_48, 0x48);
struct Unk_118a4a0_Self_40 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_40, field_48, 0x48);
struct Unk_118a4a0_Self_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_38, field_48, 0x48);
struct Unk_118a4a0_Self_30 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_30, field_48, 0x48);
struct Unk_118a4a0_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_28, field_48, 0x48);
struct Unk_118a4a0_Self_20 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_20, field_48, 0x48);
struct Unk_118a4a0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_18, field_48, 0x48);
struct Unk_118a4a0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_10, field_48, 0x48);
struct Unk_118a4a0_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_8, field_48, 0x48);
struct Unk_118a4a0_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118a4a0_Self_0, field_48, 0x48);
bool Unk_13083a0_check(const Unk_13083a0*);
void Unk_1308200(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern u32 Unk_2771620;

// 0x7101183840
bool Unk_1183840(void* a0) {
    Unk_1183840_Self* self = static_cast<Unk_1183840_Self*>(a0);
    Unk_1183840_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_170 == 0) {
        return false;
    }
    return Unk_13083a0_check(static_cast<const Unk_13083a0*>(self->field_170));
}

// 0x71011847d0
Unk_11847d0_Return Unk_11847d0(void* a0, u64 a1) {
    Unk_11847d0_Self* self = static_cast<Unk_11847d0_Self*>(a0);
    Unk_11847d0_Return result;
    Unk_11847d0_Self_170* p0 = self->field_170;
    Unk_11847d0_Self_170_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11847d0_Self_170_60_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_11847d0_Self_170_60_48*>(&p1->field_48)->vf3();
    } else {
        Unk_1308200(p0);
    }
    Unk_11847d0_Self_58* p2 = self->field_58;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2);
    ++r0->field_80;
    Unk_67be60* r1 = p2->vf2(0x80, 8);
    if (r1 == nullptr) {
        p2->vf23();
    }
    new (r1) Unk_67be60(0x40);
    r1->field_8 = p2;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    result.field_0 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_11847d0_Return_0_48*>(&r1->field_48)->vf2();
    }
    Unk_11847d0_Self_170_60* p3 = self->field_170->field_60;
    u64 l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11847d0_Self_170_60_48*>(&p3->field_48)->vf2();
        l0 = a1;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p3), &l0, reinterpret_cast<Unk_239a418*>(r1));
        reinterpret_cast<Unk_11847d0_Self_170_60_48*>(&p3->field_48)->vf3();
        return result;
    }
    l0 = a1;
    Unk_67d450(nullptr, &l0, reinterpret_cast<Unk_239a418*>(r1));
    return result;
}

// 0x710118a4a0
Unk_118a4a0_Self_0* Unk_118a4a0(void* a0) {
    Unk_118a4a0_Self* self = static_cast<Unk_118a4a0_Self*>(a0);
    Unk_118a4a0_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_78_48*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_118a4a0_Self_70* p1 = self->field_70;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_70_48*>(&p1->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_118a4a0_Self_68* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_68_48*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_118a4a0_Self_60* p3 = self->field_60;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_60_48*>(&p3->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_118a4a0_Self_58* p4 = self->field_58;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_58_48*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
    }
    Unk_118a4a0_Self_50* p5 = self->field_50;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_50_48*>(&p5->field_48)->vf3();
        self->field_50 = nullptr;
    }
    Unk_118a4a0_Self_48* p6 = self->field_48;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_48_48*>(&p6->field_48)->vf3();
        self->field_48 = nullptr;
    }
    Unk_118a4a0_Self_40* p7 = self->field_40;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_40_48*>(&p7->field_48)->vf3();
        self->field_40 = nullptr;
    }
    Unk_118a4a0_Self_38* p8 = self->field_38;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_38_48*>(&p8->field_48)->vf3();
        self->field_38 = nullptr;
    }
    Unk_118a4a0_Self_30* p9 = self->field_30;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_30_48*>(&p9->field_48)->vf3();
        self->field_30 = nullptr;
    }
    Unk_118a4a0_Self_28* p10 = self->field_28;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_28_48*>(&p10->field_48)->vf3();
        self->field_28 = nullptr;
    }
    Unk_118a4a0_Self_20* p11 = self->field_20;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_20_48*>(&p11->field_48)->vf3();
        self->field_20 = nullptr;
    }
    Unk_118a4a0_Self_18* p12 = self->field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_18_48*>(&p12->field_48)->vf3();
        self->field_18 = nullptr;
    }
    Unk_118a4a0_Self_10* p13 = self->field_10;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_10_48*>(&p13->field_48)->vf3();
        self->field_10 = nullptr;
    }
    Unk_118a4a0_Self_8* p14 = self->field_8;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_118a4a0_Self_8_48*>(&p14->field_48)->vf3();
        self->field_8 = nullptr;
    }
    Unk_118a4a0_Self_0* p15 = self->field_0;
    if (p15 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_118a4a0_Self_0_48*>(&p15->field_48)->vf3();
        self->field_0 = nullptr;
        return reinterpret_cast<Unk_118a4a0_Self_0*>(r0);
    }
    return p15;
}
