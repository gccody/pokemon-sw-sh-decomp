// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_34e900_Self_140_50;
struct Unk_34e900_Self_140 {
    virtual void vf0();
    u8 _8[0x4];
    u32 field_c;
    u8 _10[0x40];
    Unk_34e900_Self_140_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_34e900_Self_140, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_34e900_Self_140, field_50, 0x50);
struct Unk_34e900_Self {
    u64 _0[0x28];
    Unk_34e900_Self_140* field_140;
    u8 _148[0xc];
    u16 field_154;
};
PKMN_OFFSET_ASSERT(Unk_34e900_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_34e900_Self, field_154, 0x154);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x2a];
    u8 field_150[0x20];
    void* field_170;
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_178, 0x178);
struct Unk_34e900_Self_140_50_a8;
struct Unk_34e900_Self_140_50 {
    u64 _0[0x1];
    Unk_34e900_Self_140_50* field_8;
    u32 field_10;
    u32 field_14;
    u8 _18[0x90];
    Unk_34e900_Self_140_50_a8* field_a8;
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_34e900_Self_140_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34e900_Self_140_50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34e900_Self_140_50, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_34e900_Self_140_50, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_34e900_Self_140_50, field_b0, 0xb0);
struct Unk_34e900_Self_140_50_a8 {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x18];
};
PKMN_OFFSET_ASSERT(Unk_34e900_Self_140_50_a8, field_c, 0xc);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_3047c0(s32, void*);
void Unk_39b740(void*, u64, u32);
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;
extern u32 Unk_237e820;
extern void* Unk_24bbbf8;

// 0x710034e900
void Unk_34e900(void* a0) {
    Unk_34e900_Self* self = static_cast<Unk_34e900_Self*>(a0);
    Unk_34e900_Self_140* p0;
    Unk_34e900_Self_140_50* p1;
    Unk_24bbbb8_Data_0* p2;
    u32 v0;
    u32 v1;
    u64 v2;
    Unk_34e900_Self_140_50* p3;
    Unk_34e900_Self_140_50* p4;
    Unk_34e900_Self_140_50* p5;
    Unk_34e900_Self_140_50* p6;
    Unk_34e900_Self_140* p7;
    u32 v3;
    Unk_34e900_Self_140_50_a8* p8;
    Unk_34e900_Self_140_50_a8* p9;
    p0 = self->field_140;
    if (p0 != nullptr) {
        p1 = p0->field_50;
        if (p1 == nullptr) {
            p2 = Unk_24bbbb8;
            v0 = p0->field_c;
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p2->field_150));
            v1 = p2->field_178;
            if (v1 != 0) {
                v2 = static_cast<u64>(v0 - v0 / v1 * v1);
                p3 = reinterpret_cast<Unk_34e900_Self_140_50*>(static_cast<u64*>(p2->field_170)[v2]);
                p4 = p3;
                for (;;) {
                    if (p4 == nullptr) {
                        goto label0;
                    }
                    if (p4->field_10 == v0) {
                        break;
                    }
                    p5 = p4->field_8;
                    p4 = p5;
                }
                ++p4->field_14;
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p2->field_150));
                p0->field_50 = p4;
                p6 = p4;
                goto label1;
            }
            label0:;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p2->field_150));
            p0->field_50 = nullptr;
            label2:;
            p7 = self->field_140;
            if (p7 != nullptr) {
                v3 = Unk_237e820;
                p7->vf0();
                Unk_3047c0(v3, p7);
            }
            self->field_140 = nullptr;
            goto label3;
        }
        p6 = p1;
        label1:;
        if (p6->field_b0 != 0) {
            p8 = p6->field_a8;
            p9 = p8;
            do {
                Unk_39b740(Unk_24bbbf8, reinterpret_cast<u64>(self), p9->field_c);
                p9 = p9 + 1;
            } while (p9 != &p6->field_a8[p6->field_b0]);
        }
        goto label2;
    }
    label3:;
    self->field_154 |= 0x400;
}
