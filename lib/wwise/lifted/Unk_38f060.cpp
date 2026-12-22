// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct EventType; } }
namespace nn { namespace os { struct MutexType; } }
struct Unk_38f060_Local80 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    f32 field_18;
    f32 field_1c;
    u32 field_20;
    u32 field_24;
    bool field_28;
    u8 _29[0x7];
};
PKMN_OFFSET_ASSERT(Unk_38f060_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38f060_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38f060_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38f060_Local80, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_38f060_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38f060_Local80, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_38f060_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_38f060_Local80, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_38f060_Local80, field_28, 0x28);
struct Unk_38f060_Self {
    void* field_0;
    u32 field_8;
    u8 _c[0xc];
    u8 field_18[0x20];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_38f060_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38f060_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38f060_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38f060_Self, field_38, 0x38);
struct Unk_38f060_S0 {
    u64 _0[0x5];
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
    u8 _38[0x14];
    u32 field_4c;
    u64 field_50;
    u64 field_58;
    u8 field_60;
    u8 _61[0x7];
    Unk_38f060_S0* field_68;
};
PKMN_OFFSET_ASSERT(Unk_38f060_S0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_38f060_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_38f060_S0, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_38f060_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_38f060_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_38f060_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_38f060_S0, field_68, 0x68);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void ClearEvent(nn::os::EventType*); }}
namespace nn { namespace os { void SignalEvent(nn::os::EventType*); }}

// 0x710038f060
void Unk_38f060(void* a0, u32 a1, f32 a2, f32 a3, u32 a4, u32 a5, bool a6) {
    Unk_38f060_Self* self = static_cast<Unk_38f060_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
    u32 v0 = self->field_8;
    if (v0 != 0) {
        u64 v1 = static_cast<u64>(a1 - a1 / v0 * v0) << 3;
        Unk_38f060_S0* p0 = reinterpret_cast<Unk_38f060_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(self->field_0) + v1));
        bool v2 = a6;
        Unk_38f060_S0* p1 = p0;
        for (;;) {
            if (p1 == nullptr) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
                return;
            }
            if (p1->field_4c == a1) {
                break;
            }
            Unk_38f060_S0* p2 = p1->field_68;
            p1 = p2;
        }
        if (p1->field_60 & 8) {
            Unk_38f060_Local80 l0;
            l0.field_0 = p1->field_58;
            l0.field_8 = p1->field_30;
            u32 v3 = p1->field_28;
            l0.field_10 = a1;
            l0.field_14 = v3;
            l0.field_18 = a2;
            l0.field_1c = a3;
            l0.field_20 = a4;
            l0.field_24 = a5;
            l0.field_28 = v2;
            u64 v4 = p1->field_50;
            nn::os::ClearEvent(reinterpret_cast<nn::os::EventType*>(self->field_38));
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
            reinterpret_cast<void (*)(u32, void*)>(v4)(8, &l0);
            nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(self->field_38));
            return;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_18));
}
