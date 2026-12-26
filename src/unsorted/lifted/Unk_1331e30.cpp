// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_1331e30_Self_220;
struct Unk_1331e30_Self {
    u64 _0[0x44];
    Unk_1331e30_Self_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_1331e30_Self, field_220, 0x220);
struct Unk_1331e30_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1331e30_Arg1, field_4, 0x4);
struct Unk_1331e30_Self_220 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1331e30_Self_220, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1331e30_Self_220, field_8, 0x8);
struct Unk_1331e70_Self_240;
struct Unk_1331e70_Self {
    u64 _0[0x48];
    Unk_1331e70_Self_240* field_240;
};
PKMN_OFFSET_ASSERT(Unk_1331e70_Self, field_240, 0x240);
struct Unk_1331e70_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1331e70_Arg1, field_4, 0x4);
struct Unk_1331e70_Self_240 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1331e70_Self_240, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1331e70_Self_240, field_8, 0x8);
struct Unk_1334b00_Self_8;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_1334b00_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_23a0e68;
struct Unk_2430c78 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2430c78();
    u64 field_60;
    bool field_68;
    u8 _69[0xf];
    bool field_78;
    u8 _79[0x7];
    Unk_23a0e68* field_80;
};
PKMN_OFFSET_ASSERT(Unk_2430c78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2430c78, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2430c78, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2430c78, field_80, 0x80);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1334b00_Self_8 {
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
    Unk_1334b00_Self_8* field_8;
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
struct Unk_1334b00_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
u64 Unk_e76a20();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101331e30
bool Unk_1331e30(void* a0, void* a1) {
    Unk_1331e30_Self* self = static_cast<Unk_1331e30_Self*>(a0);
    Unk_1331e30_Arg1* p1_ = static_cast<Unk_1331e30_Arg1*>(a1);
    if (self->field_220 == nullptr) {
        return true;
    }
    u32 v0 = p1_->field_4;
    if (static_cast<u64>(static_cast<s64>(self->field_220->field_8 -
                                          reinterpret_cast<u64>(self->field_220->field_0)) >>
                         2) <= static_cast<u64>(v0)) {
        return true;
    }
    return static_cast<u32*>(self->field_220->field_0)[v0] == 0;
}

// 0x7101331e70
bool Unk_1331e70(void* a0, void* a1) {
    Unk_1331e70_Self* self = static_cast<Unk_1331e70_Self*>(a0);
    Unk_1331e70_Arg1* p1_ = static_cast<Unk_1331e70_Arg1*>(a1);
    if (self->field_240 == nullptr) {
        return true;
    }
    u32 v0 = p1_->field_4;
    if (static_cast<u64>(static_cast<s64>(self->field_240->field_8 -
                                          reinterpret_cast<u64>(self->field_240->field_0)) >>
                         2) <= static_cast<u64>(v0)) {
        return true;
    }
    return static_cast<u32*>(self->field_240->field_0)[v0] == 0;
}

// 0x7101334b00
Unk_2430c78::Unk_2430c78() : Unk_239a418() {
    field_60 = Unk_e76a20();
    field_68 = false;
    field_78 = false;
    field_80 = nullptr;
    Unk_1334b00_Self_8* p0 = field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0x20);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1334b00_Self_80_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p1 = field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1334b00_Self_80_48*>(&p1->field_48)->vf3();
        field_80 = nullptr;
    }
    field_80 = r1;
}
