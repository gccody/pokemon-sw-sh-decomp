// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
struct Unk_23994d8 {
    void vf9();
    u64 _0[0x61];
    u32 field_308;
    u8 _30c[0x68];
    u32 field_374;
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_374, 0x374);
namespace nn {
namespace bcat {
u64 MountDeliveryCacheStorage();
}
}  // namespace nn
u64 Unk_69fba0(void*);
namespace nn {
namespace bcat {
void UnmountDeliveryCacheStorage();
}
}  // namespace nn
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn

// 0x71006a02d0
void Unk_6a02d0(void* a0) {
    static_cast<Unk_23994d8*>(a0)->field_308 = 1;
    u64 r0 = nn::bcat::MountDeliveryCacheStorage();
    u64 v0;
    u64 v1;
    if ((static_cast<u32>(r0) & 0x3fffff) != 0x67a) {
        v0 = r0;
        if (static_cast<u32>(v0) == 0) {
            u64 r1 = Unk_69fba0(a0);
            nn::bcat::UnmountDeliveryCacheStorage();
            v1 = r1;
        } else {
            v1 = v0;
        }
        static_cast<Unk_23994d8*>(a0)->field_374 = static_cast<u32>(v1);
        static_cast<Unk_23994d8*>(a0)->field_308 = 2;
        static_cast<Unk_23994d8*>(a0)->Unk_23994d8::vf9();
        return;
    }
    u64 r2;
    do {
        nn::os::SleepThread(nn::TimeSpan{0x1dcd6500});
        r2 = nn::bcat::MountDeliveryCacheStorage();
    } while ((r2 & 0x3fffff) == 0x67a);
    v0 = r2;
    if (static_cast<u32>(v0) == 0) {
        u64 r3 = Unk_69fba0(a0);
        nn::bcat::UnmountDeliveryCacheStorage();
        v1 = r3;
    } else {
        v1 = v0;
    }
    static_cast<Unk_23994d8*>(a0)->field_374 = static_cast<u32>(v1);
    static_cast<Unk_23994d8*>(a0)->field_308 = 2;
    static_cast<Unk_23994d8*>(a0)->Unk_23994d8::vf9();
}
