// Scope: common
#include <types.h>
namespace nn { namespace os { struct MutexType; } }
struct Unk_34fa40_Self_140_50;
struct Unk_34fa40_Self_140 {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x40];
    Unk_34fa40_Self_140_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_34fa40_Self_140, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_34fa40_Self_140, field_50, 0x50);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x2a];
    u8 field_150[0x20];
    void* field_170;
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_178, 0x178);
struct Unk_34fa40_Self {
    u64 _0[0x28];
    Unk_34fa40_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_34fa40_Self, field_140, 0x140);
struct Unk_34fa40_S0 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_34fa40_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34fa40_S0, field_8, 0x8);
struct Unk_34fa40_Self_140_50 {
    u64 _0[0x1];
    Unk_34fa40_Self_140_50* field_8;
    u32 field_10;
    u32 field_14;
    u8 _18[0x18];
    Unk_34fa40_S0 field_30[7];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_34fa40_Self_140_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34fa40_Self_140_50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34fa40_Self_140_50, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_34fa40_Self_140_50, field_a0, 0xa0);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;

// 0x710034fa40
f32 Unk_34fa40(void* a0, f32 a1) {
    Unk_34fa40_Self* self = static_cast<Unk_34fa40_Self*>(a0);
    Unk_34fa40_Self_140* p0 = self->field_140;
    Unk_34fa40_Self_140_50* p1 = p0->field_50;
    Unk_34fa40_Self_140_50* p2;
    if (p1 != nullptr) {
        p2 = p1;
    } else {
        Unk_24bbbb8_Data_0* p3 = Unk_24bbbb8;
        u32 v0 = p0->field_c;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_150));
        u32 v1 = p3->field_178;
        Unk_34fa40_Self_140_50* p7;
        if (v1 != 0) {
            u32 v2 = v0 % v1;
            Unk_34fa40_Self_140_50* p4 = reinterpret_cast<Unk_34fa40_Self_140_50*>(static_cast<u64*>(p3->field_170)[v2]);
            Unk_34fa40_Self_140_50* p5 = p4;
            for (;;) {
                if (p5 == nullptr || p5->field_10 == v0) {
                    break;
                }
                Unk_34fa40_Self_140_50* p6 = p5->field_8;
                p5 = p6;
            }
            p7 = p5;
        } else {
            p7 = nullptr;
        }
        if (p7 == nullptr) {
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_150));
            p0->field_50 = nullptr;
            return a1;
        }
        ++p7->field_14;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_150));
        p0->field_50 = p7;
        p2 = p7;
    }
    u8 v3 = p2->field_a0;
    if (static_cast<u64>(v3) != 0xff) {
        Unk_34fa40_S0* p8 = &p2->field_30[v3];
        void* p9 = p8->field_0;
        if (p9 != nullptr) {
            f32 v5 = *reinterpret_cast<f32*>(static_cast<u8*>(p9) + static_cast<u64>(p8->field_8 - 1) * 0xc);
            f32 v4 = a1 * 0.01f * v5;
            return v4;
        }
        return a1;
    }
    return a1;
}
