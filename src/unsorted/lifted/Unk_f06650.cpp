// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_b4c060;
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
struct Unk_f06650_Self_58;
struct Unk_f06650_Self_80;
struct Unk_23fa428_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23fa428 : Unk_236d378, Unk_23fa428_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23fa428(void*);
    u32 field_50;
    u8 _54[0x4];
    Unk_f06650_Self_58* field_58;
    u8 field_60[0x8];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    Unk_f06650_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u32 field_a0;
    u8 _a4[0xc];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_23fa428, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23fa428, field_e8, 0xe8);
struct Unk_f06650_Self_60 {
    Unk_f06650_Self_60() {}
    Unk_f06650_Self_60(const Unk_f06650_Self_60&);
};
struct Unk_f06650_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_f06650_Self_58 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f06650_Self_58, field_78, 0x78);
struct Unk_f06650_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f06650_Self_80, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_f06650_Self_60 Unk_b4c060_call(const Unk_b4c060*);
extern u32 Unk_2771620;
extern Unk_f06650_Self_58* Unk_24ba5a8;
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

// 0x7100f06650
Unk_23fa428::Unk_23fa428(void* a0) : Unk_236d378() {
    Unk_f06650_Self_80** p1_ = static_cast<Unk_f06650_Self_80**>(a0);
    field_50 = 0;
    Unk_f06650_Self_58* p0 = Unk_24ba5a8;
    field_58 = p0;
    new (reinterpret_cast<Unk_f06650_Self_60*>(field_60))
        Unk_f06650_Self_60(Unk_b4c060_call(static_cast<const Unk_b4c060*>(p0->field_78)));
    field_70 = 0;
    field_78 = 0;
    field_68 = 0;
    Unk_f06650_Self_80* p1 = *p1_;
    field_80 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f06650_Self_80_48*>(&p1->field_48)->vf2();
    }
    field_a0 = 0;
    field_90 = 0;
    field_98 = 0;
    field_88 = 0;
    field_e0 = 0;
    field_e8 = 0;
    field_d0 = 0;
    field_d8 = 0;
    field_c0 = 0;
    field_c8 = 0;
    field_b0 = 0;
    field_b8 = 0;
}
