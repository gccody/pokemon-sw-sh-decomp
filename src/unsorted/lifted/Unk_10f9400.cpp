// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_e4afa0_Item;
struct Unk_f17920;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_10f9400_Self_60;
struct Unk_10f9400_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_10f9400_Self_60* vf2(u64, u64);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_10f9400_Self_8* field_8;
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
struct Unk_10f9400_Self_80;
struct Unk_2417d60_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2417d60 : Unk_236d378, Unk_2417d60_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_2417d60(u64);
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    Unk_10f9400_Self_60* field_60;
    Unk_10f9400_Self_8* field_68;
    u64 field_70;
    u64 field_78;
    Unk_10f9400_Self_80* field_80;
    Unk_10f9400_Self_8* field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x20];
    bool field_c0;
    u8 _c1[0x7];
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    Unk_10f9400_Self_8* field_e0;
    u64 field_e8;
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_2417d60, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2417d60, field_f0, 0xf0);
struct Unk_10f9400_Self_60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_10f9400_Self_8* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_60, field_28, 0x28);
struct Unk_10f9400_Self_80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_10f9400_Self_8* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10f9400_Self_80, field_28, 0x28);
template <>
struct std::__1::vector<Unk_e4afa0_Item, Unk_2771620_Allocator<Unk_e4afa0_Item>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_f17920, Unk_2771620_Allocator<Unk_f17920>> {
    void reserve(u64);
};
namespace nn {
namespace os {
Unk_2417d60* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    u32 v0 = Unk_2771620;
    Unk_2417d60* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    Unk_10f9400_Self_8* p2;
    if (r0 != nullptr) {
        Unk_10f9400_Self_80* p0 = r0->field_80;
        if (p0 != nullptr) {
            Unk_10f9400_Self_8* p1 = reinterpret_cast<Unk_10f9400_Self_8**>(
                reinterpret_cast<u8*>(r0) - 0x8)[reinterpret_cast<u64>(p0)];
            p2 = p1;
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    field_8 = p2;
}

// 0x71010f9400
Unk_2417d60::Unk_2417d60(u64 a0) : Unk_236d378() {
    Unk_10f9400_Self_8* p2 = field_8;
    field_50 = 0;
    field_58 = a0;
    Unk_10f9400_Self_60* r1 = p2->vf2(0x30, 8);
    u32 v1 = Unk_2771620;
    Unk_2417d60* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    Unk_10f9400_Self_80* p3 = r2->field_80;
    if (reinterpret_cast<u64>(p3) >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[reinterpret_cast<u64>(p3)] = reinterpret_cast<u64>(p2);
    Unk_10f9400_Self_80* p4 = r2->field_80;
    r2->field_80 = reinterpret_cast<Unk_10f9400_Self_80*>(reinterpret_cast<u8*>(p4) + 0x1);
    r1->field_0 = 0;
    r1->field_8 = 0;
    r1->field_10 = 0;
    r1->field_18 = p2;
    r1->field_20 = 0;
    r1->field_28 = 0;
    field_60 = r1;
    field_68 = p2;
    field_70 = 0x30;
    field_78 = 8;
    Unk_10f9400_Self_80* p5 = r2->field_80;
    r2->field_80 = reinterpret_cast<Unk_10f9400_Self_80*>(reinterpret_cast<u8*>(p5) - 0x1);
    Unk_10f9400_Self_8* p6 = field_8;
    Unk_10f9400_Self_80* r3 = reinterpret_cast<Unk_10f9400_Self_80*>(p6->vf2(0x30, 8));
    u32 v2 = Unk_2771620;
    Unk_2417d60* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
    Unk_10f9400_Self_80* p7 = r4->field_80;
    if (reinterpret_cast<u64>(p7) >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[reinterpret_cast<u64>(p7)] = reinterpret_cast<u64>(p6);
    Unk_10f9400_Self_80* p8 = r4->field_80;
    r4->field_80 = reinterpret_cast<Unk_10f9400_Self_80*>(reinterpret_cast<u8*>(p8) + 0x1);
    r3->field_0 = 0;
    r3->field_8 = 0;
    r3->field_10 = 0;
    r3->field_18 = p6;
    r3->field_20 = 0;
    r3->field_28 = 0;
    field_80 = r3;
    field_88 = p6;
    field_90 = 0x30;
    field_98 = 8;
    Unk_10f9400_Self_80* p9 = r4->field_80;
    r4->field_80 = reinterpret_cast<Unk_10f9400_Self_80*>(reinterpret_cast<u8*>(p9) - 0x1);
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_a0), false, 0);
    std::__1::vector<Unk_f17920, Unk_2771620_Allocator<Unk_f17920>>* p10 =
        reinterpret_cast<std::__1::vector<Unk_f17920, Unk_2771620_Allocator<Unk_f17920>>*>(
            &field_c8);
    field_c8 = 0;
    Unk_10f9400_Self_8* p11 = field_8;
    u64 v3 = field_58;
    Unk_10f9400_Self_60* p12 = field_60;
    field_c0 = false;
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = p11;
    field_e8 = 0;
    field_f0 = 0;
    reinterpret_cast<std::__1::vector<Unk_e4afa0_Item, Unk_2771620_Allocator<Unk_e4afa0_Item>>*>(
        p12)
        ->reserve(v3);
    Unk_10f9400_Self_80* p13 = field_80;
    u64 v4 = field_58;
    reinterpret_cast<std::__1::vector<Unk_e4afa0_Item, Unk_2771620_Allocator<Unk_e4afa0_Item>>*>(
        p13)
        ->reserve(v4);
    u64 v5 = field_58;
    p10->reserve(v5);
}
