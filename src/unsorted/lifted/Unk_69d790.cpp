// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_69d790_Self_198;
struct Unk_239a360 {
    ~Unk_239a360();
    u64 _0[0x32];
    u64 field_190;
    Unk_69d790_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1a8, 0x1a8);
struct Unk_69d790_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_2399fa8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399fa8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399fa8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399fa8 : Unk_2399fa8_0, Unk_2399fa8_48, Unk_2399fa8_50 {
    void vf0();
    Unk_2399fa8() {}
};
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
struct Unk_23a2380_48 {
    virtual void vf48_0();
    virtual void vf48_1();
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

// 0x710069d790
void Unk_69d790(void* a0) {
    new (a0) Unk_2399fa8;
    u64 v0 = static_cast<Unk_239a360*>(a0)->field_190;
    static_cast<Unk_239a360*>(a0)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_239a360*>(a0)->field_198->vf3(v0, static_cast<Unk_239a360*>(a0)->field_1a0,
                                                      static_cast<Unk_239a360*>(a0)->field_1a8);
    }
    static_cast<Unk_239a360*>(a0)->~Unk_239a360();
}
