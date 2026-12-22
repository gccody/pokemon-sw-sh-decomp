// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_5e0db0_Self_8;
struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0();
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
    Unk_5e0db0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239bd80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bd80_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    Unk_239bd80(bool);
    u8 _58[0xe8];
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_8, 0x8);
struct Unk_5e0db0_Self_148;
struct Unk_5e0db0_Arg1;
struct Unk_239a1f8 : Unk_239bd80 {
    ~Unk_239a1f8();
    Unk_239a1f8(void*, void*);
    u32 field_140;
    u8 _144[0x4];
    Unk_5e0db0_Self_148* field_148;
    Unk_5e0db0_Arg1* field_150;
    u32 field_158;
    u8 _15c[0x8];
    u8 field_164[0x10];
    u32 field_174;
    u64 field_178;
    u64 field_180;
    u32 field_188;
    u8 _18c[0x4];
    bool field_190;
    u8 _191[0xb];
    u8 field_19c[0xc];
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_239a1f8, field_1a8, 0x1a8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5e0db0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_5e0db0_Self_148* vf2(u64, u64);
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
struct Unk_5e0db0_Self_148 {
    u64 _0[0x1];
    Unk_5e0db0_Self_8* field_8;
    Unk_5e0db0_Self_148* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e0db0_Self_148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e0db0_Self_148, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e0db0_Self_148, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e0db0_Self_148, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e0db0_Self_148, field_48, 0x48);
struct Unk_5e0db0_Self_148_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e0db0_Arg1 {
    u32 _0[0x163];
    u32 field_58c;
};
PKMN_OFFSET_ASSERT(Unk_5e0db0_Arg1, field_58c, 0x58c);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
u32 Unk_5f8cc0(void*);
u32 Unk_5f8c10(void*, u32);
u32 Unk_5f8c90(void*, u32);
void Unk_5e1bc0(void*, u32, void*);
extern u32 Unk_2771620;

// 0x71005e0db0
Unk_239a1f8::Unk_239a1f8(void* a0, void* a1) : Unk_239bd80(false) {
    Unk_5e0db0_Arg1* p1_ = static_cast<Unk_5e0db0_Arg1*>(a0);
    field_148 = nullptr;
    field_150 = nullptr;
    memset(field_164, 0, 0x10);
    field_174 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x15c) = 0;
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
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_178 = v3;
    field_180 = 0;
    void* p0 = field_19c;
    field_188 = 0;
    field_190 = false;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p0), static_cast<nn::os::EventClearMode>(1),
               false);
    field_1a8 = 0;
    u32 r2 = Unk_5f8cc0(p1_);
    field_158 = r2;
    if (r2 == 0x1407) {
        if (a1 == nullptr) {
            return;
        }
    } else {
        if (a1 == nullptr || r2 != 0x1307) {
            return;
        }
    }
    Unk_5e0db0_Self_8* p1 = field_8;
    field_150 = p1_;
    u32 r3 = Unk_5f8c10(p1_, 1);
    u32 r4 = Unk_5f8c90(field_150, 1);
    u32 v4 = field_150->field_58c;
    Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5 = r5->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    u32 v6 = r4 * r3 * v4;
    reinterpret_cast<u64*>(r5)[v5] = reinterpret_cast<u64>(p1);
    ++r5->field_80;
    Unk_5e0db0_Self_148* r6 = p1->vf2(0x140, 8);
    if (r6 == nullptr) {
        p1->vf23();
    }
    Unk_5e1bc0(r6, v6, a1);
    r6->field_8 = p1;
    r6->field_10 = r6;
    r6->field_18 = 0x140;
    r6->field_20 = 8;
    --r5->field_80;
    if (r6 != nullptr) {
        reinterpret_cast<Unk_5e0db0_Self_148_48*>(&r6->field_48)->vf2();
    }
    Unk_5e0db0_Self_148* p2 = field_148;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_5e0db0_Self_148_48*>(&p2->field_48)->vf3();
        field_148 = nullptr;
    }
    field_148 = r6;
    field_140 = 0xa;
}
