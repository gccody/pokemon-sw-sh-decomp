// Scope: common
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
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
struct Unk_1179db0_Self_70;
struct Unk_241c8d0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_241c8d0 : Unk_236d378, Unk_241c8d0_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_241c8d0(void*);
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    Unk_1179db0_Self_70* field_70;
    struct {
        u8 field_78[0x4c];
    };
    u8 _c4[0x4];
    bool field_c8;
    u8 _c9[0x7];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u8 field_e8[0x28];
    u64 field_110;
    u64 field_118;
    u16 field_120;
};
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_241c8d0, field_120, 0x120);
struct Unk_1179db0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1179db0_Arg1 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_1179db0_Self_70* field_18;
    struct {
        u8 field_20[0x4c];
    };
};
PKMN_OFFSET_ASSERT(Unk_1179db0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1179db0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1179db0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1179db0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1179db0_Arg1, field_20, 0x20);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1179db0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1179db0_Self_70, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_1179db0_Ref {
    Unk_1179db0_Ref(const Unk_1179db0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            reinterpret_cast<Unk_1179db0_Self_70_48*>(&m_ptr->field_48)->vf2();
    }
    Unk_1179db0_Self_70* m_ptr;
};
struct Unk_1179db0_Named {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    Unk_1179db0_Ref field_18;
};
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

// 0x7101179db0
Unk_241c8d0::Unk_241c8d0(void* a0) : Unk_236d378() {
    Unk_1179db0_Arg1* p1_ = static_cast<Unk_1179db0_Arg1*>(a0);
    field_50 = 0;
    new (&field_58) Unk_1179db0_Named(*reinterpret_cast<const Unk_1179db0_Named*>(p1_));
    *reinterpret_cast<Unk_Block<0x4c>*>(field_78) =
        *reinterpret_cast<Unk_Block<0x4c>*>(p1_->field_20);
    field_c8 = false;
    memset(field_e8, 0, 0x24);
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_110 = 0;
    field_118 = 1;
    field_120 = 0;
}
