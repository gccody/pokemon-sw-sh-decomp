// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <string.h>

namespace nn { namespace os { struct MutexType; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_34fe30_Self_140_50;
struct Unk_34fe30_Self_140 {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x40];
    Unk_34fe30_Self_140_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_34fe30_Self_140, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_34fe30_Self_140, field_50, 0x50);
struct Unk_34fe30_Self {
    u64 _0[0x28];
    Unk_34fe30_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_34fe30_Self, field_140, 0x140);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x2a];
    u8 field_150[0x20];
    void* field_170;
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_178, 0x178);
struct Unk_34fe30_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_34fe30_S0, field_0, 0x0);
struct Unk_34fe30_Self_140_50 {
    u64 _0[0x1];
    Unk_34fe30_Self_140_50* field_8;
    u32 field_10;
    u32 field_14;
    u8 _18[0x8d];
    u8 field_a5;
};
PKMN_OFFSET_ASSERT(Unk_34fe30_Self_140_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34fe30_Self_140_50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34fe30_Self_140_50, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_34fe30_Self_140_50, field_a5, 0xa5);
struct Unk_34ff30_Self_140_50;
struct Unk_34ff30_Self_140 {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x40];
    Unk_34ff30_Self_140_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_34ff30_Self_140, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_34ff30_Self_140, field_50, 0x50);
struct Unk_34ff30_Self {
    u64 _0[0x28];
    Unk_34ff30_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_34ff30_Self, field_140, 0x140);
struct Unk_34ff30_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_34ff30_S0, field_0, 0x0);
struct Unk_34ff30_Self_140_50 {
    u64 _0[0x1];
    Unk_34ff30_Self_140_50* field_8;
    u32 field_10;
    u32 field_14;
    u8 _18[0x8e];
    u8 field_a6;
};
PKMN_OFFSET_ASSERT(Unk_34ff30_Self_140_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34ff30_Self_140_50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34ff30_Self_140_50, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_34ff30_Self_140_50, field_a6, 0xa6);
struct Unk_350c50_S0 {
    u32 _0[0x13];
    u32 field_4c;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_350c50_S0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_350c50_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_350c50_S0, field_58, 0x58);
struct Unk_350c50_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_350c50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_350c50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_350c50_Self, field_c, 0xc);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
f32 Unk_32e6c0(void*, u32, void*, f32);
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x710034fe30
f32 Unk_34fe30(void* a0, f32 a1) {
    Unk_34fe30_Self* self = static_cast<Unk_34fe30_Self*>(a0);
    Unk_34fe30_Self_140* p0 = self->field_140;
    if (p0 != nullptr) {
        Unk_34fe30_Self_140_50* p1 = p0->field_50;
        Unk_34fe30_Self_140_50* p2;
        if (p1 != nullptr) {
            p2 = p1;
        } else {
            Unk_24bbbb8_Data_0* p3 = Unk_24bbbb8;
            u32 v0 = p0->field_c;
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_150));
            u32 v1 = p3->field_178;
            Unk_34fe30_Self_140_50* p7;
            if (v1 != 0) {
                u32 v2 = v0 % v1;
                Unk_34fe30_Self_140_50* p4 = reinterpret_cast<Unk_34fe30_Self_140_50*>(static_cast<u64*>(p3->field_170)[v2]);
                Unk_34fe30_Self_140_50* p5 = p4;
                for (;;) {
                    if (p5 == nullptr || p5->field_10 == v0) {
                        break;
                    }
                    Unk_34fe30_Self_140_50* p6 = p5->field_8;
                    p5 = p6;
                }
                p7 = p5;
            } else {
                p7 = nullptr;
            }
            if (p7 == nullptr) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_150));
                p0->field_50 = nullptr;
                return 0.0f;
            }
            ++p7->field_14;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_150));
            p0->field_50 = p7;
            p2 = p7;
        }
        u8 v3 = p2->field_a5;
        if (static_cast<u64>(v3) != 0xff) {
            Unk_34fe30_S0* p8 = &reinterpret_cast<Unk_34fe30_S0*>(reinterpret_cast<u8*>(p2) + 0x30)[v3];
            void* p9 = p8;
            if (p8->field_0 != 0) {
                u32 l0;
                l0 = 0;
                return Unk_32e6c0(p9, 0, &l0, a1);
            }
            return 0.0f;
        }
        return 0.0f;
    }
    return 0.0f;
}

// 0x710034ff30
f32 Unk_34ff30(void* a0, f32 a1) {
    Unk_34ff30_Self* self = static_cast<Unk_34ff30_Self*>(a0);
    Unk_34ff30_Self_140* p0 = self->field_140;
    if (p0 != nullptr) {
        Unk_34ff30_Self_140_50* p1 = p0->field_50;
        Unk_34ff30_Self_140_50* p2;
        if (p1 != nullptr) {
            p2 = p1;
        } else {
            Unk_24bbbb8_Data_0* p3 = Unk_24bbbb8;
            u32 v0 = p0->field_c;
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_150));
            u32 v1 = p3->field_178;
            Unk_34ff30_Self_140_50* p7;
            if (v1 != 0) {
                u32 v2 = v0 % v1;
                Unk_34ff30_Self_140_50* p4 = reinterpret_cast<Unk_34ff30_Self_140_50*>(static_cast<u64*>(p3->field_170)[v2]);
                Unk_34ff30_Self_140_50* p5 = p4;
                for (;;) {
                    if (p5 == nullptr || p5->field_10 == v0) {
                        break;
                    }
                    Unk_34ff30_Self_140_50* p6 = p5->field_8;
                    p5 = p6;
                }
                p7 = p5;
            } else {
                p7 = nullptr;
            }
            if (p7 == nullptr) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_150));
                p0->field_50 = nullptr;
                return 0.0f;
            }
            ++p7->field_14;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p3->field_150));
            p0->field_50 = p7;
            p2 = p7;
        }
        u8 v3 = p2->field_a6;
        if (static_cast<u64>(v3) != 0xff) {
            Unk_34ff30_S0* p8 = &reinterpret_cast<Unk_34ff30_S0*>(reinterpret_cast<u8*>(p2) + 0x30)[v3];
            void* p9 = p8;
            if (p8->field_0 != 0) {
                u32 l0;
                l0 = 0;
                return Unk_32e6c0(p9, 0, &l0, a1);
            }
            return 0.0f;
        }
        return 0.0f;
    }
    return 0.0f;
}

// 0x7100350c50
bool Unk_350c50(void* a0, u32 a1) {
    Unk_350c50_Self* self = static_cast<Unk_350c50_Self*>(a0);
    u32 v0 = self->field_c + a1;
    u64 v5 = static_cast<u64>(v0) * 0x60;
    void* r0 = Unk_3045e0(Unk_237e820, v5);
    if (r0 == nullptr) {
        return false;
    }
    void* p0 = self->field_0;
    if (p0 != nullptr && p0 != r0) {
        u32 v1 = self->field_8;
        if (v1 != 0) {
            u32 v2 = 0;
            do {
                void* p1 = static_cast<Unk_Stride<0x60>*>(r0) + v2;
                if (p1 != nullptr) {
                    Unk_350c50_S0* p2 = reinterpret_cast<Unk_350c50_S0*>(static_cast<Unk_Stride<0x60>*>(r0) + v2);
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x24) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x2c) = 0x3f80000000000000;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) + 0x34) = 0x3f8000003f800000;
                    memset(reinterpret_cast<u8*>(p2) + 0x3c, 0, 0x10);
                    p2->field_4c = -1;
                    p2->field_50 = 0;
                    p2->field_58 = 0x3f8000003f800000;
                }
                memcpy(p1, reinterpret_cast<const void*>(static_cast<Unk_Stride<0x60>*>(self->field_0) + v2), 0x60);
                u32 v4 = v2 + 1;
                v2 = v4;
            } while (v2 != v1);
        }
        Unk_3047c0(Unk_237e820, self->field_0);
    }
    self->field_0 = r0;
    self->field_c = v0;
    return true;
}
