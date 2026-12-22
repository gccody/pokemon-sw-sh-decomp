// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ed4d80_Self_148;
struct Unk_ed4d80_Self_150;
struct Unk_239bd80 {
    ~Unk_239bd80();
    u64 _0[0x29];
    Unk_ed4d80_Self_148* field_148;
    Unk_ed4d80_Self_150* field_150;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_150, 0x150);
struct Unk_ed4d80_Self_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed4d80_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed4d80_Self_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed4d80_Self_150, field_48, 0x48);
struct Unk_ed4d80_Self_148 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed4d80_Self_148, field_48, 0x48);
struct Unk_23f78b8_0 {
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
    u8 _8[0x40];
};
struct Unk_23f78b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f78b8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f78b8 : Unk_23f78b8_0, Unk_23f78b8_48, Unk_23f78b8_50 {
    void vf0();
    Unk_23f78b8() {}
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239c100;
struct Unk_ed8e10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c100* vf2(u64, u64);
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
struct Unk_ed8e10_Arg2;
struct Unk_ed8e10_Local50_18;
struct Unk_ed8e10_Local50 {
    u64 field_0;
    Unk_ed8e10_Arg2* field_8;
    u64 field_10;
    Unk_ed8e10_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ed8e10_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ed8e10_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ed8e10_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ed8e10_Local50, field_18, 0x18);
struct Unk_239c100 {
    Unk_239c100(const Unk_5cfaf0_Name&, u32);
    u64 _0[0x1];
    Unk_ed8e10_Arg1* field_8;
    Unk_239c100* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_239c100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c100, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c100, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c100, field_20, 0x20);
struct Unk_ed8e10_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ed8e10_Arg2 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ed8e10_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ed8e10_Arg2, field_1, 0x1);
struct Unk_ed8e10_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ed8e10_Local50_18, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100ed4d80
void Unk_ed4d80(void* a0) {
    new (a0) Unk_23f78b8;
    Unk_ed4d80_Self_150* p0 = static_cast<Unk_239bd80*>(a0)->field_150;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ed4d80_Self_150_48*>(&p0->field_48)->vf3();
        static_cast<Unk_239bd80*>(a0)->field_150 = nullptr;
    }
    Unk_ed4d80_Self_148* p1 = static_cast<Unk_239bd80*>(a0)->field_148;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed4d80_Self_148_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239bd80*>(a0)->field_148 = nullptr;
    }
    static_cast<Unk_239bd80*>(a0)->~Unk_239bd80();
}

// 0x7100ed8e10
Unk_239c100* Unk_ed8e10(void*, void* a1, void* a2) {
    Unk_ed8e10_Arg1* p1_ = static_cast<Unk_ed8e10_Arg1*>(a1);
    Unk_ed8e10_Arg2* p2_ = static_cast<Unk_ed8e10_Arg2*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239c100* r1 = p1_->vf2(0x268, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u8 v1 = p2_->field_0;
    u64 v6;
    if (v1 != 0) {
        u8* p0 = p2_->field_1;
        u64 v2 = 0xcbf29ce484222645;
        u32 v3 = v1;
        do {
            u64 v4 = (v2 ^ static_cast<u8>(static_cast<u64>(v3))) * 0x100000001b3;
            u8 v5 = *p0;
            p0 = p0 + 1;
            v2 = v4;
            v3 = v5;
        } while (v3 != 0);
        v6 = v2;
    } else {
        v6 = 0xcbf29ce484222645;
    }
    Unk_ed8e10_Local50 l0;
    l0.field_0 = v6;
    l0.field_8 = p2_;
    l0.field_10 = 0x15;
    l0.field_18 = nullptr;
    new (r1) Unk_239c100(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 2);
    Unk_ed8e10_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ed8e10_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x268;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
