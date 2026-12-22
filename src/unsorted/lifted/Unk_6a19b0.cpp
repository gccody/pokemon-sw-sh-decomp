// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6a19b0_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_6a19b0_Self_8* field_8;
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
struct Unk_23a2540_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a2540 : Unk_236d378, Unk_23a2540_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_23a2540();
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0xc];
    Unk_6a19b0_Self_8* field_70;
    u64 field_78;
    u8 _80[0x20];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_6a19b0_Self_8* field_b0;
    u64 field_b8;
    u8 _c0[0x20];
    u64 field_e0;
    u8 _e8[0x8];
    void* field_f0;
    u64 field_f8;
    u64 field_100;
};
PKMN_OFFSET_ASSERT(Unk_23a2540, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23a2540, field_100, 0x100);
struct Unk_6a19b0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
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
void Unk_6a2180(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;
extern u8 Unk_2778cc8;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_6a19b0_Self_8* p1;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            Unk_6a19b0_Self_8* p0 =
                reinterpret_cast<Unk_6a19b0_Self_8**>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    field_8 = p1;
    Unk_2778cc8 = 1;
}

// 0x71006a19b0
Unk_23a2540::Unk_23a2540() : Unk_236d378() {
    Unk_6a19b0_Self_8* p1 = field_8;
    field_60 = 0;
    field_a0 = 0;
    field_58 = 0;
    field_70 = p1;
    field_50 = 0;
    field_78 = 0x7ffffffffffffff;
    void* p2 = &field_b0;
    field_b0 = p1;
    field_b8 = 0x7ffffffffffffff;
    field_e0 = 0;
    field_f0 = nullptr;
    field_f8 = 0;
    field_100 = 0;
    Unk_6a2180(p2, p1->vf2(0xa0, 8), 5, static_cast<Unk_Stride<0x20>*>(field_f0) + field_f8, 0,
               nullptr);
}
