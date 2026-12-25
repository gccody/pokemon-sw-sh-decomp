// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct HMACChecksum; } }
struct nn::nex::HMACChecksum {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
    virtual void vf3();
    virtual bool vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u8 vf7();
    bool Unk_15c4620(nn::nex::Buffer*);
    u8 _8[0x8];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(nn::nex::HMACChecksum, field_10, 0x10);
struct nn::nex::Buffer {
    u64 Unk_15c7e10(u64);
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    bool field_30;
    u8 _31[0x7];
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
u8* Unk_15c4a10(void*, u64);
void Unk_15c3ee0(u64, void*, u64, u64);
void Unk_15b9390(void*);

// 0x71015c4620
bool nn::nex::HMACChecksum::Unk_15c4620(nn::nex::Buffer* a0) {
    if (!vf4()) {
        return false;
    }
    if (field_10 == 0) {
        field_10 = vf7();
    }
    u8 r0 = vf7();
    nn::nex::Buffer l0;
    new (&l0) Unk_244dc08;
    __atomic_store_n(&l0.field_8, 1, __ATOMIC_RELEASE);
    l0.field_c = false;
    new (&l0) Unk_244f8e8;
    u64 v0 = r0;
    l0.field_18 = 0;
    l0.field_20 = v0;
    l0.field_28 = 0;
    l0.field_30 = false;
    l0.field_10 = (&l0)->Unk_15c7e10(v0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x31) = 0;
    vf2(a0, &l0);
    u8 v1 = field_10;
    u64 v8;
    if (v1 < vf7()) {
        u8 v2 = field_10;
        u8 r1 = vf7();
        if (v2 < r1) {
            u64 v3 = v2;
            do {
                u8* r2 = Unk_15c4a10(&l0, v3);
                u8 v4 = field_10;
                u8 v5 = *r2;
                u8* r3 = Unk_15c4a10(&l0, static_cast<u64>(v4) - 1);
                u64 v6 = v3 + 1;
                *r3 ^= v5;
                v3 = v6;
            } while (r1 != v3);
        }
        u8 v7 = field_10;
        l0.field_18 = static_cast<u64>(v7);
        v8 = v7;
    } else {
        u64 v9 = l0.field_18;
        v8 = v9;
    }
    Unk_15c3ee0(reinterpret_cast<u64>(a0), static_cast<u8*>(reinterpret_cast<void*>(l0.field_10)) + l0.field_28, v8, static_cast<u64>(-1));
    u64 v10 = l0.field_10;
    new (&l0) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(v10));
    return true;
}
