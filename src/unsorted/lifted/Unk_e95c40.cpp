// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_e93d00.h"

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
struct Unk_e95c40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23dcd48 {
    virtual void vf0();
    Unk_23dcd48(u64, void*);
    Unk_e95c40_Self* field_8;
    Unk_23dcd48* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23dcd48, field_20, 0x20);
struct Unk_e95c40_Local70 {
    Unk_23dcd48* field_0;
    Unk_e95c40_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e95c40_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e95c40_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95c40_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95c40_Local70, field_18, 0x18);
struct Unk_27d92f8_Data_0 {
    u64 _0[0xa];
    void* field_50;
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d92f8_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d92f8_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27d92f8_Data_0, field_60, 0x60);
struct Unk_e96510_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23e37d0 {
    virtual void vf0();
    Unk_23e37d0();
    Unk_e96510_Self* field_8;
    Unk_23e37d0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e37d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e37d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e37d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e37d0, field_20, 0x20);
struct Unk_e96510_Local60 {
    Unk_23e37d0* field_0;
    Unk_e96510_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e96510_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e96510_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e96510_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e96510_Local60, field_18, 0x18);
struct Unk_e96650_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23dd7c0 {
    virtual void vf0();
    Unk_23dd7c0(void*, void*);
    Unk_e96650_Self* field_8;
    Unk_23dd7c0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23dd7c0, field_20, 0x20);
struct Unk_e96650_Local70 {
    Unk_23dd7c0* field_0;
    Unk_e96650_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e96650_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e96650_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e96650_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e96650_Local70, field_18, 0x18);
struct Unk_e967a0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23e0e18 {
    virtual void vf0();
    Unk_23e0e18(void*);
    Unk_e967a0_Self* field_8;
    Unk_23e0e18* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e0e18, field_20, 0x20);
struct Unk_e967a0_Local70 {
    Unk_23e0e18* field_0;
    Unk_e967a0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e967a0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e967a0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e967a0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e967a0_Local70, field_18, 0x18);
struct Unk_e968f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23ec8f8 {
    virtual void vf0();
    Unk_23ec8f8();
    Unk_e968f0_Self* field_8;
    Unk_23ec8f8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ec8f8, field_20, 0x20);
struct Unk_e968f0_Local60 {
    Unk_23ec8f8* field_0;
    Unk_e968f0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e968f0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e968f0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e968f0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e968f0_Local60, field_18, 0x18);
struct Unk_e96a30_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23e11d0 {
    virtual void vf0();
    Unk_23e11d0(void*);
    Unk_e96a30_Self* field_8;
    Unk_23e11d0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e11d0, field_20, 0x20);
struct Unk_e96a30_Local70 {
    Unk_23e11d0* field_0;
    Unk_e96a30_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e96a30_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e96a30_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e96a30_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e96a30_Local70, field_18, 0x18);
struct Unk_e96b80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23e12f8 {
    virtual void vf0();
    Unk_23e12f8();
    Unk_e96b80_Self* field_8;
    Unk_23e12f8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e12f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e12f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e12f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e12f8, field_20, 0x20);
struct Unk_e96b80_Local60 {
    Unk_23e12f8* field_0;
    Unk_e96b80_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e96b80_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e96b80_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e96b80_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e96b80_Local60, field_18, 0x18);
struct Unk_e96cc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f2048 {
    virtual void vf0();
    Unk_23f2048();
    Unk_e96cc0_Self* field_8;
    Unk_23f2048* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f2048, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f2048, field_20, 0x20);
struct Unk_e96cc0_Local60 {
    Unk_23f2048* field_0;
    Unk_e96cc0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e96cc0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e96cc0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e96cc0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e96cc0_Local60, field_18, 0x18);
struct Unk_e96e00_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23ec8d8 {
    virtual void vf0();
    Unk_23ec8d8();
    Unk_e96e00_Self* field_8;
    Unk_23ec8d8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23ec8d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ec8d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23ec8d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23ec8d8, field_20, 0x20);
struct Unk_e96e00_Local60 {
    Unk_23ec8d8* field_0;
    Unk_e96e00_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e96e00_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e96e00_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e96e00_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e96e00_Local60, field_18, 0x18);
struct Unk_e96f40_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f2308 {
    virtual void vf0();
    Unk_23f2308();
    Unk_e96f40_Self* field_8;
    Unk_23f2308* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f2308, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f2308, field_20, 0x20);
struct Unk_e96f40_Local60 {
    Unk_23f2308* field_0;
    Unk_e96f40_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e96f40_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e96f40_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e96f40_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e96f40_Local60, field_18, 0x18);
struct Unk_e97080_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f10b8 {
    virtual void vf0();
    Unk_23f10b8(void*);
    Unk_e97080_Self* field_8;
    Unk_23f10b8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_20, 0x20);
struct Unk_e97080_Local70 {
    Unk_23f10b8* field_0;
    Unk_e97080_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e97080_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e97080_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e97080_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e97080_Local70, field_18, 0x18);
struct Unk_e9b2f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f4db0 {
    virtual void vf0();
    Unk_23f4db0(void*);
    Unk_e9b2f0_Self* field_8;
    Unk_23f4db0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f4db0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4db0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4db0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4db0, field_20, 0x20);
struct Unk_e9b2f0_Local70 {
    Unk_23f4db0* field_0;
    Unk_e9b2f0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e9b2f0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9b2f0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e9b2f0_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9b2f0_Local70, field_18, 0x18);
struct Unk_e9be30_Self_0;
struct Unk_e9be30_Self_20;
struct Unk_e9be30_Self_38;
struct Unk_e9be30_Self {
    Unk_e9be30_Self_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_e9be30_Self_20* field_20;
    u32 field_28;
    u8 _2c[0xc];
    Unk_e9be30_Self_38* field_38;
    struct {
        u64 field_40;
        u8 field_48[0x18];
    };
    u8 field_60[0x60];
    struct {
        u64 field_c0;
        u8 field_c8[0x18];
    };
    u8 field_e0[0x60];
    u8 field_140;
};
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e9be30_Self, field_140, 0x140);
struct Unk_e9be30_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e9be30_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e9be30_Self_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_e9be30_Arg1 {
    Unk_e9be30_Self_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_e9be30_Self_20* field_20;
    u32 field_28;
    u8 _2c[0xc];
    Unk_e9be30_Self_38* field_38;
    struct {
        u8 field_40[0x10];
        u64 field_50;
        u8 _58[0x8];
    };
    u8 field_60[0x60];
    struct {
        u8 field_c0[0x10];
        u64 field_d0;
        u8 _d8[0x8];
    };
    u8 field_e0[0x60];
    u8 field_140;
};
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e9be30_Arg1, field_140, 0x140);
struct Unk_e9be30_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9be30_Self_20, field_48, 0x48);
struct Unk_e9be30_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9be30_Self_0, field_48, 0x48);
struct Unk_e9be30_Self_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9be30_Self_38, field_48, 0x48);
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_23c14a0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14a0() {}
};
struct Unk_e9c3a0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23f1c98 {
    virtual void vf0();
    Unk_23f1c98();
    Unk_e9c3a0_Self* field_8;
    Unk_23f1c98* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f1c98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f1c98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f1c98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f1c98, field_20, 0x20);
struct Unk_e9c3a0_Local60 {
    Unk_23f1c98* field_0;
    Unk_e9c3a0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e9c3a0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9c3a0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e9c3a0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9c3a0_Local60, field_18, 0x18);
struct Unk_e937c0_Self;
void Unk_e937c0(Unk_e937c0_Self*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27d92f8_Data_0* Unk_27d92f8;
extern u8 Unk_27d6158;
extern u32 Unk_2771620;
extern u8 Unk_27e06e8;
extern u8 Unk_27d6160;
extern u8 Unk_27d6178;
extern u8 Unk_27e06f0;
extern u8 Unk_27e06f8;
extern u8 Unk_27e0700;
extern u8 Unk_27e0708;
extern u8 Unk_27e0710;
extern u8 Unk_27e0718;
extern u8 Unk_27e0720;
extern u8 Unk_27e0738;
extern u8 Unk_27e0740;

// 0x7100e95c40
u64 Unk_e95c40(void* a0, u32 a1, void* a2, void* a3) {
    Unk_e95c40_Self* self = static_cast<Unk_e95c40_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27d6158)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0x120, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    Unk_23dcd48* r2 = new (r0) Unk_23dcd48(*p2_, a3);
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x120;
    r2->field_20 = 8;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27d6158)[v1] = reinterpret_cast<u64>(r2);
    Unk_e95c40_Local70 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0x120;
    l0.field_18 = 8;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23dcd48* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27d6158)[v1];
}

// 0x7100e96510
u64 Unk_e96510(void* a0, u32 a1) {
    Unk_e96510_Self* self = static_cast<Unk_e96510_Self*>(a0);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27e06e8)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0x88, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    ++r1->field_80;
    Unk_23e37d0* r2 = new (r0) Unk_23e37d0();
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x88;
    r2->field_20 = 8;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27e06e8)[v1] = reinterpret_cast<u64>(r2);
    Unk_e96510_Local60 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0x88;
    l0.field_18 = 8;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23e37d0* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27e06e8)[v1];
}

// 0x7100e96650
u64 Unk_e96650(void* a0, u32 a1, void* a2, void* a3) {
    Unk_e96650_Self* self = static_cast<Unk_e96650_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27d6160)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0x240, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    Unk_23dd7c0* r2 = new (r0) Unk_23dd7c0(*p2_, a3);
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x240;
    r2->field_20 = 0x10;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27d6160)[v1] = reinterpret_cast<u64>(r2);
    Unk_e96650_Local70 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0x240;
    l0.field_18 = 0x10;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23dd7c0* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27d6160)[v1];
}

// 0x7100e967a0
u64 Unk_e967a0(void* a0, u32 a1, void* a2) {
    Unk_e967a0_Self* self = static_cast<Unk_e967a0_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27d6178)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0xe80, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    Unk_23e0e18* r2 = new (r0) Unk_23e0e18(*p2_);
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0xe80;
    r2->field_20 = 0x10;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27d6178)[v1] = reinterpret_cast<u64>(r2);
    Unk_e967a0_Local70 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0xe80;
    l0.field_18 = 0x10;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23e0e18* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27d6178)[v1];
}

// 0x7100e968f0
u64 Unk_e968f0(void* a0, u32 a1) {
    Unk_e968f0_Self* self = static_cast<Unk_e968f0_Self*>(a0);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27e06f0)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0x4d0, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    ++r1->field_80;
    Unk_23ec8f8* r2 = new (r0) Unk_23ec8f8();
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x4d0;
    r2->field_20 = 0x10;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27e06f0)[v1] = reinterpret_cast<u64>(r2);
    Unk_e968f0_Local60 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0x4d0;
    l0.field_18 = 0x10;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23ec8f8* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27e06f0)[v1];
}

// 0x7100e96a30
u64 Unk_e96a30(void* a0, u32 a1, void* a2) {
    Unk_e96a30_Self* self = static_cast<Unk_e96a30_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27e06f8)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0x180, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    Unk_23e11d0* r2 = new (r0) Unk_23e11d0(*p2_);
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x180;
    r2->field_20 = 0x10;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27e06f8)[v1] = reinterpret_cast<u64>(r2);
    Unk_e96a30_Local70 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0x180;
    l0.field_18 = 0x10;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23e11d0* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27e06f8)[v1];
}

// 0x7100e96b80
u64 Unk_e96b80(void* a0, u32 a1) {
    Unk_e96b80_Self* self = static_cast<Unk_e96b80_Self*>(a0);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27e0700)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0x410, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    ++r1->field_80;
    Unk_23e12f8* r2 = new (r0) Unk_23e12f8();
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x410;
    r2->field_20 = 0x10;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27e0700)[v1] = reinterpret_cast<u64>(r2);
    Unk_e96b80_Local60 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0x410;
    l0.field_18 = 0x10;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23e12f8* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27e0700)[v1];
}

// 0x7100e96cc0
u64 Unk_e96cc0(void* a0, u32 a1) {
    Unk_e96cc0_Self* self = static_cast<Unk_e96cc0_Self*>(a0);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27e0708)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0x270, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    ++r1->field_80;
    Unk_23f2048* r2 = new (r0) Unk_23f2048();
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x270;
    r2->field_20 = 0x10;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27e0708)[v1] = reinterpret_cast<u64>(r2);
    Unk_e96cc0_Local60 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0x270;
    l0.field_18 = 0x10;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23f2048* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27e0708)[v1];
}

// 0x7100e96e00
u64 Unk_e96e00(void* a0, u32 a1) {
    Unk_e96e00_Self* self = static_cast<Unk_e96e00_Self*>(a0);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27e0710)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0x80, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    ++r1->field_80;
    Unk_23ec8d8* r2 = new (r0) Unk_23ec8d8();
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27e0710)[v1] = reinterpret_cast<u64>(r2);
    Unk_e96e00_Local60 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0x80;
    l0.field_18 = 8;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23ec8d8* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27e0710)[v1];
}

// 0x7100e96f40
u64 Unk_e96f40(void* a0, u32 a1) {
    Unk_e96f40_Self* self = static_cast<Unk_e96f40_Self*>(a0);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27e0718)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0x190, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    ++r1->field_80;
    Unk_23f2308* r2 = new (r0) Unk_23f2308();
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x190;
    r2->field_20 = 8;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27e0718)[v1] = reinterpret_cast<u64>(r2);
    Unk_e96f40_Local60 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0x190;
    l0.field_18 = 8;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23f2308* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27e0718)[v1];
}

// 0x7100e97080
u64 Unk_e97080(void* a0, u32 a1, void* a2) {
    Unk_e97080_Self* self = static_cast<Unk_e97080_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27e0720)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0x60, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    Unk_23f10b8* r2 = new (r0) Unk_23f10b8(*p2_);
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0x60;
    r2->field_20 = 8;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27e0720)[v1] = reinterpret_cast<u64>(r2);
    Unk_e97080_Local70 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0x60;
    l0.field_18 = 8;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23f10b8* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27e0720)[v1];
}

// 0x7100e9b2f0
u64 Unk_e9b2f0(void* a0, u32 a1, void* a2) {
    Unk_e9b2f0_Self* self = static_cast<Unk_e9b2f0_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27e0738)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0xa0, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    Unk_23f4db0* r2 = new (r0) Unk_23f4db0(*p2_);
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0xa0;
    r2->field_20 = 8;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27e0738)[v1] = reinterpret_cast<u64>(r2);
    Unk_e9b2f0_Local70 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0xa0;
    l0.field_18 = 8;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23f4db0* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27e0738)[v1];
}

// 0x7100e9be30
u64 Unk_e9be30(void* a0, void* a1) {
    Unk_e9be30_Self* self = static_cast<Unk_e9be30_Self*>(a0);
    Unk_e9be30_Arg1* p1_ = static_cast<Unk_e9be30_Arg1*>(a1);
    self->field_0 = nullptr;
    self->field_10 = "";
    self->field_8 = 0xcbf29ce484222645;
    memset(&self->field_18, 0, 0x14);
    self->field_8 = p1_->field_8;
    self->field_10 = p1_->field_10;
    self->field_18 = p1_->field_18;
    Unk_e9be30_Self_20* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e9be30_Self_20_48*>(&p0->field_48)->vf2();
    }
    Unk_e9be30_Self_20* p1 = self->field_20;
    self->field_20 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e9be30_Self_20_48*>(&p1->field_48)->vf3();
    }
    self->field_28 = p1_->field_28;
    if (p1_->field_18 != 0) {
        Unk_e9be30_Self_0* p2 = p1_->field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_e9be30_Self_0_48*>(&p2->field_48)->vf2();
        }
        Unk_e9be30_Self_0* p3 = self->field_0;
        self->field_0 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e9be30_Self_0_48*>(&p3->field_48)->vf3();
        }
    } else {
        self->field_0 = p1_->field_0;
    }
    new (reinterpret_cast<u8*>(self) + 0x30) Unk_23c14c0;
    Unk_e9be30_Self_38* p4 = p1_->field_38;
    self->field_38 = p4;
    u64 v0;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_e9be30_Self_38_48*>(&p4->field_48)->vf2();
        v0 = r0;
    } else {
        v0 = 0;
    }
    self->field_40 = 0;
    memset(self->field_48, 0, 0x18);
    u64 v1 = p1_->field_50;
    u64 v2;
    if (v1 != 0) {
        u64 r1 = reinterpret_cast<u64 (*)(void*, void*)>(v1)(p1_->field_60, self->field_60);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_40) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_40);
        v2 = r1;
    } else {
        v2 = v0;
    }
    self->field_c0 = 0;
    memset(self->field_c8, 0, 0x18);
    u64 v3 = p1_->field_d0;
    u64 v4;
    if (v3 != 0) {
        u64 r2 = reinterpret_cast<u64 (*)(void*, void*)>(v3)(p1_->field_e0, self->field_e0);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_c0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_c0);
        v4 = r2;
    } else {
        v4 = v2;
    }
    new (reinterpret_cast<u8*>(self) + 0x30) Unk_23c14a0;
    self->field_140 = p1_->field_140;
    return v4;
}

// 0x7100e9c3a0
u64 Unk_e9c3a0(void* a0, u32 a1) {
    Unk_e9c3a0_Self* self = static_cast<Unk_e9c3a0_Self*>(a0);
    Unk_e937c0(reinterpret_cast<Unk_e937c0_Self*>(Unk_27d92f8),
               reinterpret_cast<u64*>(&Unk_27e0740)[static_cast<s32>(a1)]);
    void* r0 = self->vf2(0xc90, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    s64 v1 = static_cast<s64>(static_cast<s32>(a1));
    ++r1->field_80;
    Unk_23f1c98* r2 = new (r0) Unk_23f1c98();
    --r1->field_80;
    r2->field_8 = self;
    r2->field_10 = r2;
    r2->field_18 = 0xc90;
    r2->field_20 = 0x10;
    Unk_27d92f8_Data_0* p0 = Unk_27d92f8;
    reinterpret_cast<u64*>(&Unk_27e0740)[v1] = reinterpret_cast<u64>(r2);
    Unk_e9c3a0_Local60 l0;
    l0.field_0 = r2;
    l0.field_8 = self;
    l0.field_10 = 0xc90;
    l0.field_18 = 0x10;
    void* p1 = &p0->field_50;
    void* p2 = p0->field_50;
    if (p0->field_58 - reinterpret_cast<u64>(p2) < p0->field_60 - reinterpret_cast<u64>(p2)) {
        Unk_e93d00_Insert(p1, p2, &l0);
    }
    Unk_23f1c98* p3 = l0.field_0;
    l0.field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        l0.field_8->vf3(p3, l0.field_10, l0.field_18);
    }
    return reinterpret_cast<u64*>(&Unk_27e0740)[v1];
}
