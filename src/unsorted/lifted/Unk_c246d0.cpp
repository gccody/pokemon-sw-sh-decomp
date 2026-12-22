// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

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
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23da950_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23da950 : Unk_236d378, Unk_23da950_48 {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    void vf0();
    Unk_23da950();
    u64 field_50;
    u8 field_58[0x90];
    u16 field_e8;
    bool field_ea;
    u8 _eb[0x5];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u16 field_118;
    u8 _11a[0x2];
    u32 field_11c;
    u64 field_120;
    u32 field_128;
    u8 _12c[0x4];
    u8 field_130[0x18];
    u8 field_148[0x18];
    u8 field_160;
    u8 _161[0x1f];
    u32 field_180;
};
PKMN_OFFSET_ASSERT(Unk_23da950, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23da950, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23da950, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23da950, field_ea, 0xea);
PKMN_OFFSET_ASSERT(Unk_23da950, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23da950, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23da950, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23da950, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23da950, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23da950, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23da950, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_23da950, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23da950, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23da950, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23da950, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23da950, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23da950, field_180, 0x180);
struct Unk_23da038 : Unk_23da950 {
    ~Unk_23da038();
    Unk_23da038();
    u8 field_184;
    u8 _185[0x3];
    u64 field_188;
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_23da038, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_23da038, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23da038, field_190, 0x190);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
struct Unk_23cfdb8 {
    Unk_23cfdb8();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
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

inline Unk_23da950::Unk_23da950() : Unk_236d378() {
    field_50 = 0;
    new (reinterpret_cast<Unk_b6f8c0*>(field_58)) Unk_b6f8c0();
    field_e8 = 0;
    field_ea = false;
    field_f0 = 0;
    field_f8 = 0;
    field_100 = 0;
    field_108 = 0;
    field_110 = 0;
    field_118 = 0x100;
    field_11c = 0x18;
    field_120 = 0;
    field_128 = 0;
    new (reinterpret_cast<Unk_23cfdb8*>(field_130)) Unk_23cfdb8();
    new (reinterpret_cast<Unk_23cfdb8*>(field_148)) Unk_23cfdb8();
    field_180 = 0;
}

// 0x7100c246d0
Unk_23da038::Unk_23da038() : Unk_23da950() {
    field_160 = 1;
    field_184 = 1;
    field_188 = 0;
    field_190 = 0;
}
