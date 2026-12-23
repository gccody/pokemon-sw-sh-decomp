// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_10fa750;
struct Unk_23f4660_Deleter;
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
struct unique_ptr;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
struct Unk_2417dc8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_2417dc8 : Unk_236d378, Unk_2417dc8_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_2417dc8(u64);
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u8 field_98[0x10];
    u8 field_a8[0x20];
    u8 field_c8[0x34];
    u32 field_fc;
    bool field_100;
    u8 _101[0x20f];
    bool field_310;
    u8 _311[0xf];
    u8 field_320[0x20];
    bool field_340;
    u8 _341[0x7];
    bool field_348;
    u8 _349[0xf];
    u8 field_358[0x20];
    bool field_378;
    u8 _379[0x7];
    bool field_380;
    u8 _381[0xf];
    u8 field_390[0x20];
    bool field_3b0;
    u8 _3b1[0x7];
    bool field_3b8;
    u8 _3b9[0xf];
    u8 field_3c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_2417dc8, field_3c8, 0x3c8);
template <>
struct std::__1::vector<
    std::__1::unique_ptr<Unk_10fa750, Unk_23f4660_Deleter>,
    Unk_2771620_Allocator<std::__1::unique_ptr<Unk_10fa750, Unk_23f4660_Deleter>>> {
    void reserve(u64);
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
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
extern u32 Unk_2771620;
extern u8 Unk_27e5016;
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
    Unk_27e5016 = 1;
}

// 0x71010fa5f0
Unk_2417dc8::Unk_2417dc8(u64 a0) : Unk_236d378() {
    u64 v2 = field_8;
    field_50 = 2;
    field_80 = 0;
    field_88 = 0;
    field_68 = 0;
    field_70 = 0;
    std::__1::vector<std::__1::unique_ptr<Unk_10fa750, Unk_23f4660_Deleter>,
                     Unk_2771620_Allocator<std::__1::unique_ptr<Unk_10fa750, Unk_23f4660_Deleter>>>*
        p0 = reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_10fa750, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_10fa750, Unk_23f4660_Deleter>>>*>(
            &field_78);
    field_78 = 0;
    field_58 = 0;
    field_60 = 0;
    field_90 = v2;
    memset(field_98, 0, 0xc);
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_a8), true, 0);
    void* p1 = field_320;
    field_fc = 0;
    field_100 = false;
    field_310 = false;
    memset(field_c8, 0, 0x32);
    nn::os::InitializeMutex(static_cast<nn::os::MutexType*>(p1), true, 0);
    void* p2 = field_358;
    field_340 = false;
    field_348 = false;
    nn::os::InitializeMutex(static_cast<nn::os::MutexType*>(p2), true, 0);
    void* p3 = field_390;
    field_378 = false;
    field_380 = false;
    nn::os::InitializeMutex(static_cast<nn::os::MutexType*>(p3), true, 0);
    void* p4 = field_3c8;
    field_3b0 = false;
    field_3b8 = false;
    nn::os::InitializeMutex(static_cast<nn::os::MutexType*>(p4), true, 0);
    p0->reserve(a0);
}
