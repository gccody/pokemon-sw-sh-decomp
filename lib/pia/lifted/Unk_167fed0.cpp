// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace pead { struct Heap; }
struct Unk_24595d8 {
    Unk_24595d8(u64);
};
struct Unk_17162d0_Result {
    u64 _0[0x1];
    u8 field_8[0x488];
    u8 field_490[0x488];
    u8 field_918[0x488];
    u8 field_da0[0x488];
    u8 field_1228[0x488];
    u8 field_16b0[0x488];
    u8 field_1b38[0x488];
    u8 field_1fc0[0x488];
    u8 field_2448[0x488];
    u8 field_28d0[0x488];
    u8 field_2d58[0x488];
    u8 field_31e0[0x488];
    u8 field_3668[0x488];
    u8 field_3af0[0x488];
    u8 field_3f78[0x488];
    u8 field_4400[0x488];
    u8 field_4888[0x488];
    u8 field_4d10[0x488];
    u8 field_5198[0x488];
    u8 field_5620[0x488];
    u8 field_5aa8[0x488];
    u8 field_5f30[0x488];
    u8 field_63b8[0x488];
    u8 field_6840[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_918, 0x918);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_da0, 0xda0);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_1228, 0x1228);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_16b0, 0x16b0);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_1b38, 0x1b38);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_1fc0, 0x1fc0);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_2448, 0x2448);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_28d0, 0x28d0);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_2d58, 0x2d58);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_31e0, 0x31e0);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_3668, 0x3668);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_3af0, 0x3af0);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_3f78, 0x3f78);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_4400, 0x4400);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_4888, 0x4888);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_4d10, 0x4d10);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_5198, 0x5198);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_5620, 0x5620);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_5aa8, 0x5aa8);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_5f30, 0x5f30);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_63b8, 0x63b8);
PKMN_OFFSET_ASSERT(Unk_17162d0_Result, field_6840, 0x6840);
struct Unk_24591a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_24591a8();
};
struct Unk_2459678 {
    Unk_2459678(u64);
};
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();
extern "C" void* memset(void*, int, unsigned long);
inline Unk_24591a8::Unk_24591a8() {

}

// 0x710167fed0
Unk_24595d8* Unk_167fed0(u64 a0) {
    void* r0 = operator new(0x310, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_24595d8(a0);
        return static_cast<Unk_24595d8*>(r0);
    }
    return static_cast<Unk_24595d8*>(r0);
}

// 0x710167fff0
Unk_17162d0_Result* Unk_167fff0() {
    void* r0 = operator new(0x6cc0, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_24591a8();
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_8, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x488) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_490, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x910) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_918, 0, 0x480);
        new (static_cast<u8*>(r0) + 0xd98) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_da0, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x1220) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_1228, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x16a8) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_16b0, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x1b30) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_1b38, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x1fb8) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_1fc0, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x2440) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_2448, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x28c8) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_28d0, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x2d50) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_2d58, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x31d8) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_31e0, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x3660) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_3668, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x3ae8) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_3af0, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x3f70) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_3f78, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x43f8) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_4400, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x4880) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_4888, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x4d08) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_4d10, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x5190) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_5198, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x5618) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_5620, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x5aa0) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_5aa8, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x5f28) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_5f30, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x63b0) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_63b8, 0, 0x480);
        new (static_cast<u8*>(r0) + 0x6838) Unk_24591a8;
        memset(static_cast<Unk_17162d0_Result*>(r0)->field_6840, 0, 0x480);
        return static_cast<Unk_17162d0_Result*>(r0);
    }
    return static_cast<Unk_17162d0_Result*>(r0);
}

// 0x71016802f0
Unk_2459678* Unk_16802f0(u64 a0) {
    void* r0 = operator new(0xa8, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_2459678(a0);
        return static_cast<Unk_2459678*>(r0);
    }
    return static_cast<Unk_2459678*>(r0);
}
