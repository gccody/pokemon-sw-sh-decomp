// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10783c0;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_1064370_Locale0 {
    bool field_0;
    u8 _1[0xf];
    u8 field_10[0xa0];
};
PKMN_OFFSET_ASSERT(Unk_1064370_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1064370_Locale0, field_10, 0x10);
struct Unk_1064370_Self {
    u64 _0[0x62];
    u32 field_310;
    u8 _314[0xdc];
    bool field_3f0;
    u8 _3f1[0xf];
    u8 field_400[0x160];
    u8 field_560[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1064370_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_1064370_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_1064370_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_1064370_Self, field_560, 0x560);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_1075f10(void*, void*);
void Unk_10783c0_call(Unk_10783c0*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x7101064370
void Unk_1064370(void* a0, void* a1) {
    Unk_1064370_Self* self = static_cast<Unk_1064370_Self*>(a0);
    Unk_1064370_Locale0 l0;
    void* p0;
    bool v0;
    p0 = self->field_560;
    nn::os::LockMutex(static_cast<nn::os::MutexType*>(p0));
    memcpy(l0.field_10, static_cast<const void*>(a1), 0xa0);
    l0.field_0 = true;
    self->field_310 = 3;
    if (self->field_3f0) {
        if (!Unk_1075f10(self->field_400, l0.field_10)) {
            v0 = l0.field_0;
            if (self->field_3f0) {
                if (v0) {
                    memcpy(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x400),
                           reinterpret_cast<const void*>(l0.field_10), 0xa0);
                } else {
                    self->field_3f0 = false;
                }
            } else {
                if (v0) {
                    goto label0;
                }
            }
            Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(reinterpret_cast<u64>(self) + 0x310));
        }
        if (l0.field_0) {
            l0.field_0 = false;
        }
        nn::os::UnlockMutex(static_cast<nn::os::MutexType*>(p0));
        return;
    }
label0:;
    memcpy(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x400),
           reinterpret_cast<const void*>(l0.field_10), 0xa0);
    self->field_3f0 = true;
    Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(reinterpret_cast<u64>(self) + 0x310));
    if (l0.field_0) {
        l0.field_0 = false;
    }
    nn::os::UnlockMutex(static_cast<nn::os::MutexType*>(p0));
}
