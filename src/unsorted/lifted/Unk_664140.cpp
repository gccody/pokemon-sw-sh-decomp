// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
namespace nn {
namespace os {
struct MessageQueueType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_664140_Self {
    u64 _0[0x40];
    u64 field_200;
    u64 field_208;
    u8 _210[0x8];
    u8 field_218[0x48];
    u8 field_260[0x8];
};
PKMN_OFFSET_ASSERT(Unk_664140_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_664140_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_664140_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_664140_Self, field_260, 0x260);
struct Unk_66b830_Self {
    u64 _0[0xc];
    u8 field_60[0x218];
    u32 field_278;
    u16 field_27c;
    u16 field_27e;
};
PKMN_OFFSET_ASSERT(Unk_66b830_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_66b830_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_66b830_Self, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_66b830_Self, field_27e, 0x27e);
namespace nn {
namespace os {
u64 TimedReceiveMessageQueue(u64*, nn::os::MessageQueueType*, nn::TimeSpan);
}
}  // namespace nn
void Unk_664430(void*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern "C" u32 amx_Exec(void*, u64, u32);

// 0x7100664140
u64 Unk_664140(void* a0) {
    Unk_664140_Self* self = static_cast<Unk_664140_Self*>(a0);
    if (self == nullptr) {
        return 0;
    }
    u64 r0;
    for (;;) {
        u64 l0;
        l0 = 0;
        r0 = nn::os::TimedReceiveMessageQueue(
            &l0, reinterpret_cast<nn::os::MessageQueueType*>(self->field_260),
            nn::TimeSpan{0x989680});
        u64 v0 = l0;
        if (v0 != 1) {
            if (v0 != 3) {
                if (v0 == 2) {
                    break;
                }
                Unk_664430(self);
            } else {
                nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_218));
                self->field_208 = self->field_200;
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_218));
            }
        } else {
            Unk_664430(self);
        }
    }
    return r0;
}

// 0x710066b830
u32 Unk_66b830(void* a0) {
    Unk_66b830_Self* self = static_cast<Unk_66b830_Self*>(a0);
    u32 v0;
    do {
        if (self->field_27e != 0) {
            return 0xc;
        }
        u32 r0 = amx_Exec(self->field_60, 0, self->field_27c == 0xc ? -2 : -2 + 1);
        self->field_27c = r0;
        if (r0 == 0 || r0 == 0xc) {
            return r0;
        }
        v0 = self->field_278;
    } while (v0 == 0);
    self->field_278 = v0 - 1;
    return static_cast<u32>(-1);
}
