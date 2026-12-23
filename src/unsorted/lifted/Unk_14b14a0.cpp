// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_5e5840_Key;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a360 {
    Unk_239a360(const Unk_5e5840_Key&, Unk_239a418_Allocator*);
    u64 _0[0x32];
    u8 field_190[0x20];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u8 field_1c8[0x8];
    u64 field_1d0;
    u64 field_1d8;
    u32 field_1e0;
    u8 _1e4[0x4];
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u32 field_210;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239a360, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_239a360, field_210, 0x210);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2442218_0 {
    virtual ~Unk_2442218_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2442218_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2442218_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2442218 : Unk_2442218_0, Unk_2442218_48, Unk_2442218_50 {
    ~Unk_2442218();
    Unk_2442218() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;

// 0x71014b14a0
u64 Unk_14b14a0(void* a0, u64 a1, u64 a2) {
    new (a0) Unk_239a360(*reinterpret_cast<Unk_5e5840_Key*>(a1),
                         reinterpret_cast<Unk_239a418_Allocator*>(a2));
    memset(static_cast<Unk_239a360*>(a0)->field_190, 0, 0x20);
    new (a0) Unk_2442218;
    memset(&static_cast<Unk_239a360*>(a0)->field_208, 0, 0x10);
    static_cast<Unk_239a360*>(a0)->field_1c0 = 0;
    memset(static_cast<Unk_239a360*>(a0)->field_1c8, 0, 0x40);
    static_cast<Unk_239a360*>(a0)->field_1b0 = 0;
    static_cast<Unk_239a360*>(a0)->field_1b8 = 0;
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
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    static_cast<Unk_239a360*>(a0)->field_1d0 = v3;
    static_cast<Unk_239a360*>(a0)->field_1d8 = 0;
    static_cast<Unk_239a360*>(a0)->field_1e0 = 0;
    static_cast<Unk_239a360*>(a0)->field_1e8 = 0;
    static_cast<Unk_239a360*>(a0)->field_1f0 = 0;
    static_cast<Unk_239a360*>(a0)->field_1f8 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    static_cast<Unk_239a360*>(a0)->field_200 = v7;
    static_cast<Unk_239a360*>(a0)->field_208 = 0;
    static_cast<Unk_239a360*>(a0)->field_210 = 0;
    return v7;
}
