// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_6bf610_Element;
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
struct Unk_6be5a0_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_6be5a0_Self_8* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23a3a80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a3a80 : Unk_236d378, Unk_23a3a80_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_23a3a80();
    Unk_6be5a0_Self_8* field_50;
    u64 field_58;
    u8 _60[0x20];
    u64 field_80;
    u8 _88[0x8];
    Unk_6be5a0_Self_8* field_90;
    u64 field_98;
    u8 _a0[0x20];
    u64 field_c0;
    u8 _c8[0x8];
    void* field_d0;
    u64 field_d8;
    u64 field_e0;
    u8 _e8[0x8];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_f0, 0xf0);
struct Unk_6be5a0_Self_8 {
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
void Unk_6bf610(void*, void*, u64, Unk_6bf610_Element*, u64, void*);
extern u32 Unk_2771620;
extern u8 Unk_2779000;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_6be5a0_Self_8* p1;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            Unk_6be5a0_Self_8* p0 =
                reinterpret_cast<Unk_6be5a0_Self_8**>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    field_8 = p1;
    Unk_2779000 = 1;
}

// 0x71006be5a0
Unk_23a3a80::Unk_23a3a80() : Unk_236d378() {
    Unk_6be5a0_Self_8* p1 = field_8;
    field_80 = 0;
    field_50 = p1;
    field_58 = 0xfffffffffffffff;
    void* p2 = &field_90;
    field_90 = p1;
    field_98 = 0xfffffffffffffff;
    field_c0 = 0;
    field_d0 = nullptr;
    field_d8 = 0;
    field_e0 = 0;
    Unk_6bf610(
        p2, p1->vf2(0x100, 8), 0x10,
        reinterpret_cast<Unk_6bf610_Element*>(static_cast<Unk_Stride<0x10>*>(field_d0) + field_d8),
        0, nullptr);
    for (u64 i = 0; i < 0x48001; ++i)
        field_f0[i] = 0;
}
