// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_23dcdd0;
struct Unk_23f4660_Deleter;
struct Unk_5cfaf0_Name;
struct Unk_c7cd10;
struct Unk_c7cd30;
struct Unk_c7da90;
struct Unk_c7dab0;
struct Unk_c7df30;
struct Unk_c7df70;
struct Unk_c7df70_arg1;
struct Unk_c7dfa0;
struct Unk_c7dfa0_arg1;
struct Unk_c7e480;
struct Unk_c83940;
struct Unk_c83950;
struct Unk_c83c70;
struct Unk_c83d30;
struct Unk_c83d30_arg1;
struct Unk_c83d60;
struct Unk_c83d60_arg1;
struct Unk_c869a0;
struct Unk_c869c0;
struct Unk_c869e0;
struct Unk_c869f0;
struct Unk_c86a30;
struct Unk_c86a30_arg1;
struct Unk_c86a40;
struct Unk_c86a40_arg1;
struct Unk_c86a50;
struct Unk_c87660;
struct Unk_c87670;
struct Unk_c876a0;
struct Unk_c876a0_arg1;
struct Unk_c876b0;
struct Unk_c876b0_arg1;
struct Unk_c87ff0;
struct Unk_c88000;
struct Unk_c88030;
struct Unk_c88030_arg1;
struct Unk_c88040;
struct Unk_c88040_arg1;
template <typename>
struct Unk_2771620_Allocator;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
};
struct alignas(16) Unk_c7cb60_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    struct {
        u8 field_20[0x18];
    };
    u8 _38[0x48];
};
PKMN_OFFSET_ASSERT(Unk_c7cb60_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7cb60_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7cb60_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7cb60_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c7cb60_Localc0, field_20, 0x20);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_c7cb60_Self_8;
struct Unk_c7cb60_Self {
    u64 _0[0x1];
    Unk_c7cb60_Self_8* field_8;
    Unk_c7cb60_Self_8* field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_c7cb60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7cb60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7cb60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c7cb60_Self, field_30, 0x30);
struct alignas(16) Unk_c7cb60_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_c7cb60_Self_8, field_20, 0x20);
struct alignas(16) Unk_c7d7e0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    struct {
        u8 field_20[0x18];
    };
    u8 _38[0x48];
};
PKMN_OFFSET_ASSERT(Unk_c7d7e0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7d7e0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7d7e0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7d7e0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c7d7e0_Localc0, field_20, 0x20);
struct Unk_c7d7e0_Self_8;
struct Unk_c7d7e0_Self {
    u64 _0[0x1];
    Unk_c7d7e0_Self_8* field_8;
    Unk_c7d7e0_Self_8* field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_c7d7e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7d7e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7d7e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c7d7e0_Self, field_30, 0x30);
struct alignas(16) Unk_c7d7e0_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_c7d7e0_Self_8, field_20, 0x20);
struct Unk_c7dcb0_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c7dcb0_Arg1_8;
struct alignas(16) Unk_c7dcb0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_c7dcb0_Arg1_8* field_28;
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Localc0, field_28, 0x28);
struct Unk_c7dcb0_Self_8;
struct Unk_c7dcb0_Self {
    u64 _0[0x1];
    Unk_c7dcb0_Self_8* field_8;
    Unk_c7dcb0_Self_8* field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Self, field_30, 0x30);
struct Unk_c7dcb0_Arg1 {
    u64 field_0;
    Unk_c7dcb0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Arg1, field_8, 0x8);
struct Unk_c7dcb0_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Arg1_8, field_48, 0x48);
struct alignas(16) Unk_c7dcb0_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_c7dcb0_Self_8, field_20, 0x20);
struct Unk_c7e2e0_Local70_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f7cf8 {
    virtual void vf0();
    Unk_23f7cf8(void*, void*, u32);
};
struct Unk_c7e2e0_Local70 {
    Unk_23f7cf8* field_0;
    struct {
        Unk_c7e2e0_Local70_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Local70, field_18, 0x18);
template <>
struct std::__1::vector<
    std::__1::unique_ptr<Unk_c7e480, Unk_23f4660_Deleter>,
    Unk_2771620_Allocator<std::__1::unique_ptr<Unk_c7e480, Unk_23f4660_Deleter>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_c7e2e0_Self_10_b60 {
    Unk_23f7cf8* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Self_10_b60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Self_10_b60, field_8, 0x8);
struct Unk_c7e2e0_Self_10 {
    u64 _0[0x16b];
    u8 field_b58[0x8];
    Unk_c7e2e0_Self_10_b60* field_b60;
    Unk_c7e2e0_Self_10_b60* field_b68;
    u64 field_b70;
};
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Self_10, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Self_10, field_b60, 0xb60);
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Self_10, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Self_10, field_b70, 0xb70);
struct Unk_c7e2e0_Self {
    Unk_c7e2e0_Local70_8** field_0;
    u32* field_8;
    Unk_c7e2e0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7e2e0_Self, field_10, 0x10);
struct alignas(16) Unk_c83790_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_c83790_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c83790_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c83790_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c83790_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c83790_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c83790_Localc0, field_28, 0x28);
struct Unk_c83790_Self_8;
struct Unk_c83790_Self {
    u64 _0[0x1];
    Unk_c83790_Self_8* field_8;
    Unk_c83790_Self_8* field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_c83790_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c83790_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c83790_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c83790_Self, field_30, 0x30);
struct Unk_c83790_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c83790_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c83790_Arg1, field_8, 0x8);
struct alignas(16) Unk_c83790_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_c83790_Self_8, field_20, 0x20);
struct Unk_c83a00_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c83a00_Arg1_8;
struct alignas(16) Unk_c83a00_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    Unk_c83a00_Arg1_8* field_28;
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_c83a00_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c83a00_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c83a00_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c83a00_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c83a00_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c83a00_Localc0, field_28, 0x28);
struct Unk_c83a00_Self_8;
struct Unk_c83a00_Self {
    u64 _0[0x1];
    Unk_c83a00_Self_8* field_8;
    Unk_c83a00_Self_8* field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_c83a00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c83a00_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c83a00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c83a00_Self, field_30, 0x30);
struct Unk_c83a00_Arg1 {
    u64 field_0;
    Unk_c83a00_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c83a00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c83a00_Arg1, field_8, 0x8);
struct Unk_c83a00_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c83a00_Arg1_8, field_48, 0x48);
struct alignas(16) Unk_c83a00_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_c83a00_Self_8, field_20, 0x20);
struct Unk_c85cc0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_c85cc0_Arg1_18;
struct Unk_c85cc0_Local70_0 {
    virtual void vf0();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c85cc0_Arg1_18* field_20;
    u64 field_28;
    u8 _30[0x8];
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 _60[0x60];
    u8 field_c0[0x80];
    bool field_140;
    u8 _141[0x7];
    u64 field_148;
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x8];
    Unk_c85cc0_Local70_0* field_178;
    u8 _180[0x50];
    struct {
        u64 field_1d0;
        u64 field_1d8;
        u64 field_1e0;
        u64 field_1e8;
    };
    u8 field_1f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70_0, field_1f0, 0x1f0);
struct Unk_c85cc0_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c85cc0_Local70 {
    Unk_c85cc0_Local70_0* field_0;
    struct {
        Unk_c85cc0_Self_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Local70, field_18, 0x18);
template <>
struct std::__1::vector<
    std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>,
    Unk_2771620_Allocator<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_c85cc0_Self_398 {
    Unk_c85cc0_Local70_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c85cc0_Self_398, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Self_398, field_8, 0x8);
struct Unk_c85cc0_Self {
    u64 _0[0x1];
    Unk_c85cc0_Self_8* field_8;
    u8 _10[0x380];
    u8 field_390[0x8];
    Unk_c85cc0_Self_398* field_398;
    Unk_c85cc0_Self_398* field_3a0;
    u64 field_3a8;
};
PKMN_OFFSET_ASSERT(Unk_c85cc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Self, field_3a8, 0x3a8);
struct Unk_c85cc0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c85cc0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c85cc0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c85cc0_Arg1, field_18, 0x18);
struct Unk_c85cc0_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c85cc0_Arg1_18, field_48, 0x48);
struct Unk_23de010 {
    virtual ~Unk_23de010();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23de010() {}
};
struct Unk_23c1440 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1440() {}
};
struct alignas(16) Unk_c867f0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    struct {
        u8 field_20[0x20];
    };
    u8 _40[0x40];
};
PKMN_OFFSET_ASSERT(Unk_c867f0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c867f0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c867f0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c867f0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c867f0_Localc0, field_20, 0x20);
struct Unk_c867f0_Self_8;
struct Unk_c867f0_Self {
    u64 _0[0x1];
    Unk_c867f0_Self_8* field_8;
    Unk_c867f0_Self_8* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_c867f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c867f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c867f0_Self, field_18, 0x18);
struct alignas(16) Unk_c867f0_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_c867f0_Self_8, field_20, 0x20);
struct Unk_c86c80_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_c86c80_Arg1_18;
struct Unk_c86c80_Local70_0 {
    virtual void vf0();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c86c80_Arg1_18* field_20;
    u64 field_28;
    u8 _30[0x8];
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 _60[0x60];
    u8 field_c0[0x80];
    bool field_140;
    u8 _141[0x7];
    u64 field_148;
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x8];
    Unk_c86c80_Local70_0* field_178;
    u8 _180[0x50];
    struct {
        u64 field_1d0;
        u64 field_1d8;
        u64 field_1e0;
        u64 field_1e8;
    };
    u8 field_1f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70_0, field_1f0, 0x1f0);
struct Unk_c86c80_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c86c80_Local70 {
    Unk_c86c80_Local70_0* field_0;
    struct {
        Unk_c86c80_Self_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c86c80_Local70, field_18, 0x18);
struct Unk_c86c80_Self_398 {
    Unk_c86c80_Local70_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c86c80_Self_398, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c86c80_Self_398, field_8, 0x8);
struct Unk_c86c80_Self {
    u64 _0[0x1];
    Unk_c86c80_Self_8* field_8;
    u8 _10[0x380];
    u8 field_390[0x8];
    Unk_c86c80_Self_398* field_398;
    Unk_c86c80_Self_398* field_3a0;
    u64 field_3a8;
};
PKMN_OFFSET_ASSERT(Unk_c86c80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c86c80_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c86c80_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_c86c80_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_c86c80_Self, field_3a8, 0x3a8);
struct Unk_c86c80_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c86c80_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c86c80_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c86c80_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c86c80_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c86c80_Arg1, field_18, 0x18);
struct Unk_c86c80_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c86c80_Arg1_18, field_48, 0x48);
struct Unk_23de060 {
    virtual ~Unk_23de060();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23de060() {}
};
struct Unk_23983c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23983c0() {}
};
struct Unk_c876c0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_c876c0_Arg1_18;
struct Unk_c876c0_Local70_0 {
    virtual void vf0();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c876c0_Arg1_18* field_20;
    u64 field_28;
    u8 _30[0x8];
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 _60[0x60];
    u8 field_c0[0x80];
    bool field_140;
    u8 _141[0x7];
    u64 field_148;
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    u8 field_170[0x8];
    Unk_c876c0_Local70_0* field_178;
    u8 _180[0x50];
    struct {
        u64 field_1d0;
        u64 field_1d8;
        u64 field_1e0;
        u64 field_1e8;
    };
    u8 field_1f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70_0, field_1f0, 0x1f0);
struct Unk_c876c0_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c876c0_Local70 {
    Unk_c876c0_Local70_0* field_0;
    struct {
        Unk_c876c0_Self_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c876c0_Local70, field_18, 0x18);
struct Unk_c876c0_Self_398 {
    Unk_c876c0_Local70_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c876c0_Self_398, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c876c0_Self_398, field_8, 0x8);
struct Unk_c876c0_Self {
    u64 _0[0x1];
    Unk_c876c0_Self_8* field_8;
    u8 _10[0x380];
    u8 field_390[0x8];
    Unk_c876c0_Self_398* field_398;
    Unk_c876c0_Self_398* field_3a0;
    u64 field_3a8;
};
PKMN_OFFSET_ASSERT(Unk_c876c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c876c0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c876c0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_c876c0_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_c876c0_Self, field_3a8, 0x3a8);
struct Unk_c876c0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c876c0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c876c0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c876c0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c876c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c876c0_Arg1, field_18, 0x18);
struct Unk_c876c0_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c876c0_Arg1_18, field_48, 0x48);
struct Unk_23de0b0 {
    virtual ~Unk_23de0b0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23de0b0() {}
};
struct Unk_23c2620 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c2620() {}
};
void Unk_c7ccd0(void*) __attribute__((visibility("hidden")));
void Unk_c7cd00_update() __attribute__((visibility("hidden")));
void Unk_c7cd10_set(const Unk_c7cd10*, Unk_c7cd10*) __attribute__((visibility("hidden")));
void Unk_c7cd30_set(const Unk_c7cd30*, Unk_c7cd30*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_ea2670(void*, void*);
extern u32 Unk_2771620;
void Unk_c7d950(void*) __attribute__((visibility("hidden")));
void Unk_c7d980_update() __attribute__((visibility("hidden")));
void Unk_c7da90_set(const Unk_c7da90*, Unk_c7da90*) __attribute__((visibility("hidden")));
void Unk_c7dab0_set(const Unk_c7dab0*, Unk_c7dab0*) __attribute__((visibility("hidden")));
void Unk_c7de20(void*) __attribute__((visibility("hidden")));
void Unk_c7df30_call(Unk_c7df30*) __attribute__((visibility("hidden")));
void Unk_c7df70_call(const Unk_c7df70*, Unk_c7df70_arg1*) __attribute__((visibility("hidden")));
void Unk_c7dfa0_set(Unk_c7dfa0*, Unk_c7dfa0_arg1*) __attribute__((visibility("hidden")));
void Unk_c838f0(void*) __attribute__((visibility("hidden")));
void Unk_c83930_update() __attribute__((visibility("hidden")));
void Unk_c83940_set(const Unk_c83940*, Unk_c83940*) __attribute__((visibility("hidden")));
void Unk_c83950_set(const Unk_c83950*, Unk_c83950*) __attribute__((visibility("hidden")));
void Unk_c83b70(void*) __attribute__((visibility("hidden")));
void Unk_c83c70_call(Unk_c83c70*) __attribute__((visibility("hidden")));
void Unk_c83d30_call(const Unk_c83d30*, Unk_c83d30_arg1*) __attribute__((visibility("hidden")));
void Unk_c83d60_set(Unk_c83d60*, Unk_c83d60_arg1*) __attribute__((visibility("hidden")));
void Unk_c86650(void*, void*, void*);
void Unk_c866c0_update();
void Unk_c869e0_copy(const Unk_c869e0*, Unk_c869e0*);
void Unk_c869f0_set(const Unk_c869f0*, Unk_c869f0*);
void Unk_c86a00_invoke(void*, void*&&, u64&&, u64&&, u64&&);
void Unk_c86a20_update();
void Unk_c86a30_set(const Unk_c86a30*, Unk_c86a30_arg1*);
void Unk_c86a40_set(const Unk_c86a40*, Unk_c86a40_arg1*);
void Unk_c86950_invoke(void*);
void Unk_c86990_update();
void Unk_c869a0_copy(const Unk_c869a0*, Unk_c869a0*);
void Unk_c869c0_set(const Unk_c869c0*, Unk_c869c0*);
void Unk_c87610_invoke(void*, u64&&, u64&&);
void Unk_c87650_update();
void Unk_c87660_set(const Unk_c87660*, Unk_c87660*);
void Unk_c87670_set(const Unk_c87670*, Unk_c87670*);
void Unk_c87680(u64, u64, u64);
void Unk_c87690_update();
void Unk_c876a0_set(const Unk_c876a0*, Unk_c876a0_arg1*);
void Unk_c876b0_set(const Unk_c876b0*, Unk_c876b0_arg1*);
void Unk_c87fa0(void*, void*, void*);
void Unk_c87fe0_update();
void Unk_c87ff0_set(const Unk_c87ff0*, Unk_c87ff0*);
void Unk_c88000_set(const Unk_c88000*, Unk_c88000*);
void Unk_c88010(u64, u64, u64);
void Unk_c88020_update();
void Unk_c88030_set(const Unk_c88030*, Unk_c88030_arg1*);
void Unk_c88040_set(const Unk_c88040*, Unk_c88040_arg1*);

// 0x7100c7cb60
void Unk_c7cb60(void* a0, void* a1) {
    Unk_c7cb60_Self* self = static_cast<Unk_c7cb60_Self*>(a0);
    Unk_c7cb60_Localc0 l0;
    void* p0 = l0.field_20;
    *reinterpret_cast<Unk_Block<0x18>*>(l0.field_20) = *static_cast<Unk_Block<0x18>*>(a1);
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7ccd0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7cd00_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7cd10_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7cd30_set));
    Unk_c7cb60_Self_8* p1 = self->field_8;
    Unk_c7cb60_Self_8* p2 = self->field_10;
    if (p1 < p2) {
        u64 v0 = self->field_18;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v0;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        memset(p1, 0, 0x20);
        u64 v4 = l0.field_18;
        if (v4 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v4)(p0, p1->field_20);
            *reinterpret_cast<Unk_Block16<0x20>*>(p1) = *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
            u64 v5 = l0.field_8;
            if (v5 != 0) {
                memset(&l0, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v5)(p0);
            }
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        Unk_c7cb60_Self_8* p3 = self->field_8;
        self->field_8 = p3 + 1;
    } else {
        Unk_ea2670(self, &l0);
    }
    u64 v7 = l0.field_8;
    if (v7 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v7)(p0);
    }
    __atomic_store_n(&self->field_30, 1, __ATOMIC_RELEASE);
}

// 0x7100c7d7e0
void Unk_c7d7e0(void* a0, void* a1) {
    Unk_c7d7e0_Self* self = static_cast<Unk_c7d7e0_Self*>(a0);
    Unk_c7d7e0_Localc0 l0;
    void* p0 = l0.field_20;
    *reinterpret_cast<Unk_Block<0x18>*>(l0.field_20) = *static_cast<Unk_Block<0x18>*>(a1);
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7d950));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7d980_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7da90_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7dab0_set));
    Unk_c7d7e0_Self_8* p1 = self->field_8;
    Unk_c7d7e0_Self_8* p2 = self->field_10;
    if (p1 < p2) {
        u64 v0 = self->field_18;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v0;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        memset(p1, 0, 0x20);
        u64 v4 = l0.field_18;
        if (v4 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v4)(p0, p1->field_20);
            *reinterpret_cast<Unk_Block16<0x20>*>(p1) = *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
            u64 v5 = l0.field_8;
            if (v5 != 0) {
                memset(&l0, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v5)(p0);
            }
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        Unk_c7d7e0_Self_8* p3 = self->field_8;
        self->field_8 = p3 + 1;
    } else {
        Unk_ea2670(self, &l0);
    }
    u64 v7 = l0.field_8;
    if (v7 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v7)(p0);
    }
    __atomic_store_n(&self->field_30, 1, __ATOMIC_RELEASE);
}

// 0x7100c7dcb0
void Unk_c7dcb0(void* a0, void* a1) {
    Unk_c7dcb0_Self* self = static_cast<Unk_c7dcb0_Self*>(a0);
    Unk_c7dcb0_Arg1* p1_ = static_cast<Unk_c7dcb0_Arg1*>(a1);
    u64 v0 = p1_->field_0;
    Unk_c7dcb0_Arg1_8* p0 = p1_->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c7dcb0_Arg1_8_48*>(&p0->field_48)->vf2();
    }
    Unk_c7dcb0_Localc0 l0;
    void* p1 = &l0.field_20;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7de20));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7df30_call));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7df70_call));
    l0.field_20 = v0;
    l0.field_28 = p0;
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c7dfa0_set));
    Unk_c7dcb0_Self_8* p2 = self->field_8;
    Unk_c7dcb0_Self_8* p3 = self->field_10;
    if (p2 < p3) {
        u64 v1 = self->field_18;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = v1;
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        memset(p2, 0, 0x20);
        u64 v5 = l0.field_18;
        if (v5 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v5)(p1, p2->field_20);
            *reinterpret_cast<Unk_Block16<0x20>*>(p2) = *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
            u64 v6 = l0.field_8;
            if (v6 != 0) {
                memset(&l0, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v6)(p1);
            }
        }
        u64 v7 = r0->field_80;
        r0->field_80 = v7 - 1;
        Unk_c7dcb0_Self_8* p4 = self->field_8;
        self->field_8 = p4 + 1;
    } else {
        Unk_ea2670(self, &l0);
    }
    u64 v8 = l0.field_8;
    if (v8 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v8)(p1);
    }
    __atomic_store_n(&self->field_30, 1, __ATOMIC_RELEASE);
}

// 0x7100c7e2e0
void Unk_c7e2e0(void* a0, void*, void* a2) {
    Unk_c7e2e0_Self* self = static_cast<Unk_c7e2e0_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_c7e2e0_Local70_8** p0 = self->field_0;
    u32* p1 = self->field_8;
    Unk_c7e2e0_Local70_8* p2 = *p0;
    void* p3 = *p2_;
    Unk_c7e2e0_Self_10* p4 = self->field_10;
    void* r0 = p2->vf2(0xe0, 8);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p2);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    Unk_c7e2e0_Local70_8* p5 = *p0;
    u32 v3 = *p1;
    Unk_23f7cf8* r2 = new (r0) Unk_23f7cf8(p5, p3, v3);
    Unk_c7e2e0_Local70 l0;
    l0.field_0 = r2;
    l0.field_10 = 0xe0;
    l0.field_8 = p2;
    l0.field_18 = 8;
    u64 v4 = r1->field_80;
    r1->field_80 = v4 - 1;
    Unk_c7e2e0_Self_10_b60* p6 = p4->field_b60;
    Unk_c7e2e0_Self_10_b60* p7 = p4->field_b68;
    if (p6 < p7) {
        u32 v5 = Unk_2771620;
        u64 v6 = p4->field_b70;
        Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
        u64 v7 = r3->field_80;
        if (v7 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r3)[v7] = v6;
        u64 v8 = r3->field_80;
        r3->field_80 = v8 + 1;
        Unk_23f7cf8* p8 = l0.field_0;
        l0.field_0 = nullptr;
        p6->field_0 = p8;
        reinterpret_cast<Unk_Owner*>(p6)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v9 = r3->field_80;
        r3->field_80 = v9 - 1;
        Unk_c7e2e0_Self_10_b60* p9 = p4->field_b60;
        p4->field_b60 = p9 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_c7e480, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_c7e480, Unk_23f4660_Deleter>>>*>(
            p4->field_b58)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_c7e480, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_c7e480, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_c7e480, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_23f7cf8* p10 = l0.field_0;
    l0.field_0 = nullptr;
    if (p10 == nullptr) {
        return;
    }
    p10->vf0();
    Unk_c7e2e0_Local70_8* p11 = l0.field_8;
    u64 v10 = l0.field_10;
    u64 v11 = l0.field_18;
    p11->vf3(p10, v10, v11);
}

// 0x7100c83790
void Unk_c83790(void* a0, void* a1) {
    Unk_c83790_Self* self = static_cast<Unk_c83790_Self*>(a0);
    Unk_c83790_Arg1* p1_ = static_cast<Unk_c83790_Arg1*>(a1);
    Unk_c83790_Localc0 l0;
    void* p0 = &l0.field_20;
    u64 v0 = p1_->field_0;
    u64 v1 = p1_->field_8;
    l0.field_20 = v0;
    l0.field_28 = v1;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c838f0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c83930_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c83940_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c83950_set));
    Unk_c83790_Self_8* p1 = self->field_8;
    Unk_c83790_Self_8* p2 = self->field_10;
    if (p1 < p2) {
        u64 v2 = self->field_18;
        u32 v3 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
        u64 v4 = r0->field_80;
        if (v4 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v4] = v2;
        u64 v5 = r0->field_80;
        r0->field_80 = v5 + 1;
        memset(p1, 0, 0x20);
        u64 v6 = l0.field_18;
        if (v6 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v6)(p0, p1->field_20);
            *reinterpret_cast<Unk_Block16<0x20>*>(p1) = *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
            u64 v7 = l0.field_8;
            if (v7 != 0) {
                memset(&l0, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v7)(p0);
            }
        }
        u64 v8 = r0->field_80;
        r0->field_80 = v8 - 1;
        Unk_c83790_Self_8* p3 = self->field_8;
        self->field_8 = p3 + 1;
    } else {
        Unk_ea2670(self, &l0);
    }
    u64 v9 = l0.field_8;
    if (v9 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v9)(p0);
    }
    __atomic_store_n(&self->field_30, 1, __ATOMIC_RELEASE);
}

// 0x7100c83a00
void Unk_c83a00(void* a0, void* a1) {
    Unk_c83a00_Self* self = static_cast<Unk_c83a00_Self*>(a0);
    Unk_c83a00_Arg1* p1_ = static_cast<Unk_c83a00_Arg1*>(a1);
    u64 v0 = p1_->field_0;
    Unk_c83a00_Arg1_8* p0 = p1_->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c83a00_Arg1_8_48*>(&p0->field_48)->vf2();
    }
    Unk_c83a00_Localc0 l0;
    void* p1 = &l0.field_20;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c83b70));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c83c70_call));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c83d30_call));
    l0.field_20 = v0;
    l0.field_28 = p0;
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c83d60_set));
    Unk_c83a00_Self_8* p2 = self->field_8;
    Unk_c83a00_Self_8* p3 = self->field_10;
    if (p2 < p3) {
        u64 v1 = self->field_18;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = v1;
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        memset(p2, 0, 0x20);
        u64 v5 = l0.field_18;
        if (v5 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v5)(p1, p2->field_20);
            *reinterpret_cast<Unk_Block16<0x20>*>(p2) = *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
            u64 v6 = l0.field_8;
            if (v6 != 0) {
                memset(&l0, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v6)(p1);
            }
        }
        u64 v7 = r0->field_80;
        r0->field_80 = v7 - 1;
        Unk_c83a00_Self_8* p4 = self->field_8;
        self->field_8 = p4 + 1;
    } else {
        Unk_ea2670(self, &l0);
    }
    u64 v8 = l0.field_8;
    if (v8 != 0) {
        memset(&l0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v8)(p1);
    }
    __atomic_store_n(&self->field_30, 1, __ATOMIC_RELEASE);
}

// 0x7100c85cc0
void Unk_c85cc0(Unk_23dcdd0* a0, const Unk_5cfaf0_Name& a1, void* a2) {
    Unk_c85cc0_Self* self = reinterpret_cast<Unk_c85cc0_Self*>(a0);
    Unk_c85cc0_Self_8* p0 = self->field_8;
    void* r0 = p0->vf2(0x250, 0x10);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    Unk_c85cc0_Local70_0* r2 = reinterpret_cast<Unk_c85cc0_Local70_0*>(new (r0) Unk_23de010);
    u64 v3 = reinterpret_cast<Unk_c85cc0_Arg1*>(const_cast<Unk_5cfaf0_Name*>(&a1))->field_0;
    r2->field_8 = v3;
    u64 v4 = reinterpret_cast<Unk_c85cc0_Arg1*>(const_cast<Unk_5cfaf0_Name*>(&a1))->field_8;
    r2->field_10 = v4;
    u64 v5 = reinterpret_cast<Unk_c85cc0_Arg1*>(const_cast<Unk_5cfaf0_Name*>(&a1))->field_10;
    r2->field_18 = v5;
    Unk_c85cc0_Arg1_18* p1 =
        reinterpret_cast<Unk_c85cc0_Arg1*>(const_cast<Unk_5cfaf0_Name*>(&a1))->field_18;
    r2->field_20 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c85cc0_Arg1_18_48*>(&p1->field_48)->vf2();
    }
    memset(r2->field_c0, 0, 0x20);
    r2->field_48 = 0;
    r2->field_50 = 0;
    r2->field_58 = 0;
    new (reinterpret_cast<u8*>(r2) + 0x30) Unk_23c1440;
    r2->field_140 = false;
    r2->field_148 = 0;
    r2->field_38 = 0;
    r2->field_28 = reinterpret_cast<u64>(a2);
    r2->field_40 = 0;
    memset(&r2->field_1d0, 0, 0x20);
    memset(&r2->field_150, 0, 0x20);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 - 1;
    u64 v7 = r2->field_158;
    Unk_c85cc0_Self** p2;
    if (v7 != 0) {
        memset(&r2->field_150, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v7)(reinterpret_cast<Unk_c85cc0_Self**>(r2->field_170));
        p2 = reinterpret_cast<Unk_c85cc0_Self**>(r2->field_170);
    } else {
        p2 = reinterpret_cast<Unk_c85cc0_Self**>(r2->field_170);
    }
    *p2 = self;
    r2->field_178 = r2;
    r2->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c86650));
    r2->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c866c0_update));
    u64 v8 = r2->field_1d8;
    r2->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c869e0_copy));
    r2->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c869f0_set));
    Unk_c85cc0_Self** p3;
    if (v8 != 0) {
        memset(&r2->field_1d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v8)(reinterpret_cast<Unk_c85cc0_Self**>(r2->field_1f0));
        p3 = reinterpret_cast<Unk_c85cc0_Self**>(r2->field_1f0);
    } else {
        p3 = reinterpret_cast<Unk_c85cc0_Self**>(r2->field_1f0);
    }
    *p3 = self;
    r2->field_1d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c86a00_invoke));
    r2->field_1d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c86a20_update));
    r2->field_1e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c86a30_set));
    r2->field_1e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c86a40_set));
    Unk_c85cc0_Local70 l0;
    l0.field_0 = r2;
    l0.field_10 = 0x250;
    l0.field_8 = p0;
    l0.field_18 = 0x10;
    Unk_c85cc0_Self_398* p4 = self->field_398;
    Unk_c85cc0_Self_398* p5 = self->field_3a0;
    if (p4 < p5) {
        u32 v9 = Unk_2771620;
        u64 v10 = self->field_3a8;
        Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
        u64 v11 = r3->field_80;
        if (v11 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r3)[v11] = v10;
        u64 v12 = r3->field_80;
        r3->field_80 = v12 + 1;
        Unk_c85cc0_Local70_0* p6 = l0.field_0;
        l0.field_0 = nullptr;
        p4->field_0 = p6;
        reinterpret_cast<Unk_Owner*>(p4)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v13 = r3->field_80;
        r3->field_80 = v13 - 1;
        Unk_c85cc0_Self_398* p7 = self->field_398;
        self->field_398 = p7 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>>>*>(
            self->field_390)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_c85cc0_Local70_0* p8 = l0.field_0;
    l0.field_0 = nullptr;
    if (p8 == nullptr) {
        return;
    }
    p8->vf0();
    Unk_c85cc0_Self_8* p9 = l0.field_8;
    u64 v14 = l0.field_10;
    u64 v15 = l0.field_18;
    p9->vf3(p8, v14, v15);
}

// 0x7100c867f0
void Unk_c867f0(void* a0, void* a1) {
    Unk_c867f0_Self* self = static_cast<Unk_c867f0_Self*>(a0);
    Unk_c867f0_Localc0 l0;
    void* p0 = l0.field_20;
    *reinterpret_cast<Unk_Block<0x20>*>(l0.field_20) = *static_cast<Unk_Block<0x20>*>(a1);
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c86950_invoke));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c86990_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c869a0_copy));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c869c0_set));
    Unk_c867f0_Self_8* p1 = self->field_8;
    Unk_c867f0_Self_8* p2 = self->field_10;
    if (p1 < p2) {
        u64 v0 = self->field_18;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v0;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        memset(p1, 0, 0x20);
        u64 v4 = l0.field_18;
        if (v4 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v4)(p0, p1->field_20);
            *reinterpret_cast<Unk_Block16<0x20>*>(p1) = *reinterpret_cast<Unk_Block16<0x20>*>(&l0);
            u64 v5 = l0.field_8;
            if (v5 != 0) {
                memset(&l0, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v5)(p0);
            }
        }
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        Unk_c867f0_Self_8* p3 = self->field_8;
        self->field_8 = p3 + 1;
    } else {
        Unk_ea2670(self, &l0);
    }
    u64 v7 = l0.field_8;
    if (v7 == 0) {
        return;
    }
    memset(&l0, 0, 0x20);
    reinterpret_cast<void (*)(void*)>(v7)(p0);
}

// 0x7100c86c80
void Unk_c86c80(Unk_23dcdd0* a0, const Unk_5cfaf0_Name& a1, void* a2) {
    Unk_c86c80_Self* self = reinterpret_cast<Unk_c86c80_Self*>(a0);
    Unk_c86c80_Self_8* p0 = self->field_8;
    void* r0 = p0->vf2(0x250, 0x10);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    Unk_c86c80_Local70_0* r2 = reinterpret_cast<Unk_c86c80_Local70_0*>(new (r0) Unk_23de060);
    u64 v3 = reinterpret_cast<Unk_c86c80_Arg1*>(const_cast<Unk_5cfaf0_Name*>(&a1))->field_0;
    r2->field_8 = v3;
    u64 v4 = reinterpret_cast<Unk_c86c80_Arg1*>(const_cast<Unk_5cfaf0_Name*>(&a1))->field_8;
    r2->field_10 = v4;
    u64 v5 = reinterpret_cast<Unk_c86c80_Arg1*>(const_cast<Unk_5cfaf0_Name*>(&a1))->field_10;
    r2->field_18 = v5;
    Unk_c86c80_Arg1_18* p1 =
        reinterpret_cast<Unk_c86c80_Arg1*>(const_cast<Unk_5cfaf0_Name*>(&a1))->field_18;
    r2->field_20 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c86c80_Arg1_18_48*>(&p1->field_48)->vf2();
    }
    memset(r2->field_c0, 0, 0x20);
    r2->field_48 = 0;
    r2->field_50 = 0;
    r2->field_58 = 0;
    new (reinterpret_cast<u8*>(r2) + 0x30) Unk_23983c0;
    r2->field_140 = false;
    r2->field_148 = 0;
    r2->field_38 = 0;
    r2->field_28 = reinterpret_cast<u64>(a2);
    r2->field_40 = 0;
    memset(&r2->field_1d0, 0, 0x20);
    memset(&r2->field_150, 0, 0x20);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 - 1;
    u64 v7 = r2->field_158;
    Unk_c86c80_Self** p2;
    if (v7 != 0) {
        memset(&r2->field_150, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v7)(reinterpret_cast<Unk_c86c80_Self**>(r2->field_170));
        p2 = reinterpret_cast<Unk_c86c80_Self**>(r2->field_170);
    } else {
        p2 = reinterpret_cast<Unk_c86c80_Self**>(r2->field_170);
    }
    *p2 = self;
    r2->field_178 = r2;
    r2->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c87610_invoke));
    r2->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c87650_update));
    u64 v8 = r2->field_1d8;
    r2->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c87660_set));
    r2->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c87670_set));
    Unk_c86c80_Self** p3;
    if (v8 != 0) {
        memset(&r2->field_1d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v8)(reinterpret_cast<Unk_c86c80_Self**>(r2->field_1f0));
        p3 = reinterpret_cast<Unk_c86c80_Self**>(r2->field_1f0);
    } else {
        p3 = reinterpret_cast<Unk_c86c80_Self**>(r2->field_1f0);
    }
    *p3 = self;
    r2->field_1d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c87680));
    r2->field_1d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c87690_update));
    r2->field_1e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c876a0_set));
    r2->field_1e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c876b0_set));
    Unk_c86c80_Local70 l0;
    l0.field_0 = r2;
    l0.field_10 = 0x250;
    l0.field_8 = p0;
    l0.field_18 = 0x10;
    Unk_c86c80_Self_398* p4 = self->field_398;
    Unk_c86c80_Self_398* p5 = self->field_3a0;
    if (p4 < p5) {
        u32 v9 = Unk_2771620;
        u64 v10 = self->field_3a8;
        Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
        u64 v11 = r3->field_80;
        if (v11 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r3)[v11] = v10;
        u64 v12 = r3->field_80;
        r3->field_80 = v12 + 1;
        Unk_c86c80_Local70_0* p6 = l0.field_0;
        l0.field_0 = nullptr;
        p4->field_0 = p6;
        reinterpret_cast<Unk_Owner*>(p4)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v13 = r3->field_80;
        r3->field_80 = v13 - 1;
        Unk_c86c80_Self_398* p7 = self->field_398;
        self->field_398 = p7 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>>>*>(
            self->field_390)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_c86c80_Local70_0* p8 = l0.field_0;
    l0.field_0 = nullptr;
    if (p8 == nullptr) {
        return;
    }
    p8->vf0();
    Unk_c86c80_Self_8* p9 = l0.field_8;
    u64 v14 = l0.field_10;
    u64 v15 = l0.field_18;
    p9->vf3(p8, v14, v15);
}

// 0x7100c876c0
void Unk_c876c0(void* a0, void* a1, u64 a2) {
    Unk_c876c0_Self* self = static_cast<Unk_c876c0_Self*>(a0);
    Unk_c876c0_Arg1* p1_ = static_cast<Unk_c876c0_Arg1*>(a1);
    Unk_c876c0_Self_8* p0 = self->field_8;
    void* r0 = p0->vf2(0x250, 0x10);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    Unk_c876c0_Local70_0* r2 = reinterpret_cast<Unk_c876c0_Local70_0*>(new (r0) Unk_23de0b0);
    u64 v3 = p1_->field_0;
    r2->field_8 = v3;
    u64 v4 = p1_->field_8;
    r2->field_10 = v4;
    u64 v5 = p1_->field_10;
    r2->field_18 = v5;
    Unk_c876c0_Arg1_18* p1 = p1_->field_18;
    r2->field_20 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c876c0_Arg1_18_48*>(&p1->field_48)->vf2();
    }
    memset(r2->field_c0, 0, 0x20);
    r2->field_48 = 0;
    r2->field_50 = 0;
    r2->field_58 = 0;
    new (reinterpret_cast<u8*>(r2) + 0x30) Unk_23c2620;
    r2->field_140 = false;
    r2->field_148 = 0;
    r2->field_38 = 0;
    r2->field_28 = a2;
    r2->field_40 = 0;
    memset(&r2->field_1d0, 0, 0x20);
    memset(&r2->field_150, 0, 0x20);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 - 1;
    u64 v7 = r2->field_158;
    Unk_c876c0_Self** p2;
    if (v7 != 0) {
        memset(&r2->field_150, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v7)(reinterpret_cast<Unk_c876c0_Self**>(r2->field_170));
        p2 = reinterpret_cast<Unk_c876c0_Self**>(r2->field_170);
    } else {
        p2 = reinterpret_cast<Unk_c876c0_Self**>(r2->field_170);
    }
    *p2 = self;
    r2->field_178 = r2;
    r2->field_150 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c87fa0));
    r2->field_158 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c87fe0_update));
    u64 v8 = r2->field_1d8;
    r2->field_160 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c87ff0_set));
    r2->field_168 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c88000_set));
    Unk_c876c0_Self** p3;
    if (v8 != 0) {
        memset(&r2->field_1d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v8)(reinterpret_cast<Unk_c876c0_Self**>(r2->field_1f0));
        p3 = reinterpret_cast<Unk_c876c0_Self**>(r2->field_1f0);
    } else {
        p3 = reinterpret_cast<Unk_c876c0_Self**>(r2->field_1f0);
    }
    *p3 = self;
    r2->field_1d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c88010));
    r2->field_1d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c88020_update));
    r2->field_1e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c88030_set));
    r2->field_1e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c88040_set));
    Unk_c876c0_Local70 l0;
    l0.field_0 = r2;
    l0.field_10 = 0x250;
    l0.field_8 = p0;
    l0.field_18 = 0x10;
    Unk_c876c0_Self_398* p4 = self->field_398;
    Unk_c876c0_Self_398* p5 = self->field_3a0;
    if (p4 < p5) {
        u32 v9 = Unk_2771620;
        u64 v10 = self->field_3a8;
        Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
        u64 v11 = r3->field_80;
        if (v11 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r3)[v11] = v10;
        u64 v12 = r3->field_80;
        r3->field_80 = v12 + 1;
        Unk_c876c0_Local70_0* p6 = l0.field_0;
        l0.field_0 = nullptr;
        p4->field_0 = p6;
        reinterpret_cast<Unk_Owner*>(p4)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        u64 v13 = r3->field_80;
        r3->field_80 = v13 - 1;
        Unk_c876c0_Self_398* p7 = self->field_398;
        self->field_398 = p7 + 1;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>>>*>(
            self->field_390)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_c876c0_Local70_0* p8 = l0.field_0;
    l0.field_0 = nullptr;
    if (p8 == nullptr) {
        return;
    }
    p8->vf0();
    Unk_c876c0_Self_8* p9 = l0.field_8;
    u64 v14 = l0.field_10;
    u64 v15 = l0.field_18;
    p9->vf3(p8, v14, v15);
}
