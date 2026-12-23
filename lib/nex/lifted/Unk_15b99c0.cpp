// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct PacketBufferManager; } }
namespace nn { namespace os { struct MutexType; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_15b99c0_Self_60;
struct Unk_15b99c0_Self_68;
struct nn::nex::PacketBufferManager {
    void Unk_15b99c0();
    u64 _0[0xc];
    Unk_15b99c0_Self_60* field_60;
    Unk_15b99c0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(nn::nex::PacketBufferManager, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::nex::PacketBufferManager, field_68, 0x68);
struct Unk_15b99c0_Local98_0;
struct Unk_15b99c0_Local98 {
    Unk_15b99c0_Local98_0* field_0;
    Unk_15b99c0_Local98_0* field_8;
    Unk_15b99c0_Local98_0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15b99c0_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b99c0_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b99c0_Local98, field_10, 0x10);
struct Unk_15b99c0_Local80 {
    u64 _0[0x8];
};
struct Unk_15b99c0_Self_60_20;
struct Unk_15b99c0_Self_60 {
    void* field_0;
    s64 field_8;
    u8 _10[0x10];
    Unk_15b99c0_Self_60_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_15b99c0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b99c0_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b99c0_Self_60, field_20, 0x20);
struct Unk_15b99c0_Local98_0 {
    u64 _0[0x8];
};
struct Unk_15b99c0_Self_68_20;
struct Unk_15b99c0_Self_68 {
    void* field_0;
    u64 field_8;
    u8 _10[0x10];
    Unk_15b99c0_Self_68_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_15b99c0_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15b99c0_Self_68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15b99c0_Self_68, field_20, 0x20);
struct Unk_15b99c0_Self_60_20 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b99c0_Self_60_20, field_8, 0x8);
struct Unk_15b99c0_Self_68_20 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15b99c0_Self_68_20, field_8, 0x8);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_15c06f0(void*, void*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern "C" void free(void*);
extern u8 Unk_27f2ad0;

// 0x71015b99c0
void nn::nex::PacketBufferManager::Unk_15b99c0() {
    Unk_15b99c0_Self_60* p0 = field_60;
    Unk_15b99c0_Local80 l1;
    Unk_15b99c0_Local98 l0;
    if (p0 != nullptr) {
        l0.field_0 = nullptr;
        l0.field_8 = nullptr;
        l0.field_10 = nullptr;
        Unk_15b99c0_Self_60_20* p1 = p0->field_20;
        if (p1 != nullptr && Unk_27f2ad0 == 0) {
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p1->field_8));
        }
        if (p0->field_8 != 0) {
            u64 v1 = 0;
            Unk_15b99c0_Local98_0* p2 = nullptr;
            Unk_15b99c0_Local98_0* p3 = nullptr;
            u32 v0 = 1;
            for (;;) {
                u64 v2 = v1 * 0x68;
                *reinterpret_cast<Unk_Block<0x40>*>(&l1) = *reinterpret_cast<Unk_Block<0x40>*>(static_cast<u8*>(p0->field_0) + v2 + 0x28);
                if (p2 != p3) {
                    *reinterpret_cast<Unk_Block<0x40>*>(p2) = *reinterpret_cast<Unk_Block<0x40>*>(&l1);
                    l0.field_8 = p2 + 1;
                } else {
                    Unk_15c06f0(&l0, &l1);
                }
                if (static_cast<u64>(p0->field_8) <= static_cast<u64>(v0)) {
                    break;
                }
                Unk_15b99c0_Local98_0* p4 = l0.field_8;
                Unk_15b99c0_Local98_0* p5 = l0.field_10;
                p2 = p4;
                p3 = p5;
                v1 = v0;
                v0 = v0 + 1;
            }
        }
        Unk_15b99c0_Self_60_20* p6 = p0->field_20;
        if (p6 != nullptr && Unk_27f2ad0 == 0) {
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p6->field_8));
        }
        Unk_15b99c0_Local98_0* p7 = l0.field_0;
        if (p7 != nullptr) {
            l0.field_8 = p7;
            u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p7) - 0x10);
            void* p8 = reinterpret_cast<u8*>(p7) - 0x10;
            if (v3 != 0) {
                reinterpret_cast<void (*)(void*)>(v3)(p8);
            } else {
                free(p8);
            }
        }
    }
    Unk_15b99c0_Self_68* p9 = field_68;
    if (p9 == nullptr) {
        return;
    }
    l0.field_0 = nullptr;
    l0.field_8 = nullptr;
    l0.field_10 = nullptr;
    Unk_15b99c0_Self_68_20* p10 = p9->field_20;
    if (p10 != nullptr && Unk_27f2ad0 == 0) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p10->field_8));
    }
    if (p9->field_8 != 0) {
        u32 v4 = 1;
        u64 v5 = 0;
        do {
            *reinterpret_cast<Unk_Block<0x40>*>(&l1) = *reinterpret_cast<Unk_Block<0x40>*>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x68>*>(p9->field_0) + v5) + 0x28);
            Unk_15b99c0_Local98_0* p11 = l0.field_8;
            if (p11 != l0.field_10) {
                *reinterpret_cast<Unk_Block<0x40>*>(p11) = *reinterpret_cast<Unk_Block<0x40>*>(&l1);
                l0.field_8 = p11 + 1;
            } else {
                Unk_15c06f0(&l0, &l1);
            }
            v5 = v4;
            v4 = v4 + 1;
        } while (p9->field_8 > v5);
    }
    Unk_15b99c0_Self_68_20* p12 = p9->field_20;
    if (p12 != nullptr && Unk_27f2ad0 == 0) {
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p12->field_8));
    }
    Unk_15b99c0_Local98_0* p13 = l0.field_0;
    if (p13 == nullptr) {
        return;
    }
    l0.field_8 = p13;
    void* p14 = reinterpret_cast<u8*>(p13) - 0x10;
    u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p13) - 0x10);
    if (v6 != 0) {
        reinterpret_cast<void (*)(void*)>(v6)(p14);
        return;
    }
    free(p14);
}
