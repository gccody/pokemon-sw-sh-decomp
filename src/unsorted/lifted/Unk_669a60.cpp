// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct EventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MultiWaitHolderType;
}
}  // namespace nn
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_669a60_S0 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_669a60_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_669a60_S0, field_8, 0x8);
struct Unk_669a60_Self {
    u64 _0[0x4e];
    u8 field_270[0x40];
    u8 field_2b0[0x40];
    u8 field_2f0[0x40];
    u8 field_330[0x40];
    u8 field_370[0x40];
    u8 field_3b0[0x40];
    u8 field_3f0[0x40];
    u8 field_430[0x40];
    u8 field_470[0x8];
};
PKMN_OFFSET_ASSERT(Unk_669a60_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_669a60_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_669a60_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_669a60_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_669a60_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_669a60_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_669a60_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_669a60_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_669a60_Self, field_470, 0x470);

namespace nn {
namespace os {
void InitializeMultiWaitHolder(nn::os::MultiWaitHolderType*, nn::os::EventType*);
}
}  // namespace nn
namespace nn {
namespace os {
void SetMultiWaitHolderUserData(nn::os::MultiWaitHolderType*, u64);
}
}  // namespace nn

// 0x7100669a60
void* Unk_669a60(u64 a0, u64 a1, u32 a2) {
    Unk_669a60_S0* p0 = &reinterpret_cast<Unk_669a60_S0*>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x4e0)[a2];
    p0->field_0 = reinterpret_cast<void*>(a1);
    p0->field_8 = a2;
    Unk_669a60_S0* v0 = p0;
    void* p1;
    switch (a2) {
        case 1: {
            p1 = reinterpret_cast<Unk_669a60_Self*>(a0)->field_3b0;
            nn::os::InitializeMultiWaitHolder(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                              reinterpret_cast<nn::os::EventType*>(a1));
            nn::os::SetMultiWaitHolderUserData(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                               reinterpret_cast<u64>(v0));
            return p1;
        }
        default:
            return nullptr;
        case 2: {
            p1 = reinterpret_cast<Unk_669a60_Self*>(a0)->field_3f0;
            nn::os::InitializeMultiWaitHolder(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                              reinterpret_cast<nn::os::EventType*>(a1));
            nn::os::SetMultiWaitHolderUserData(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                               reinterpret_cast<u64>(v0));
            return p1;
        }
        case 3: {
            p1 = reinterpret_cast<Unk_669a60_Self*>(a0)->field_430;
            nn::os::InitializeMultiWaitHolder(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                              reinterpret_cast<nn::os::EventType*>(a1));
            nn::os::SetMultiWaitHolderUserData(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                               reinterpret_cast<u64>(v0));
            return p1;
        }
        case 4: {
            p1 = reinterpret_cast<Unk_669a60_Self*>(a0)->field_470;
            nn::os::InitializeMultiWaitHolder(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                              reinterpret_cast<nn::os::EventType*>(a1));
            nn::os::SetMultiWaitHolderUserData(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                               reinterpret_cast<u64>(v0));
            return p1;
        }
        case 5: {
            p1 = reinterpret_cast<Unk_669a60_Self*>(a0)->field_2b0;
            nn::os::InitializeMultiWaitHolder(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                              reinterpret_cast<nn::os::EventType*>(a1));
            nn::os::SetMultiWaitHolderUserData(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                               reinterpret_cast<u64>(v0));
            return p1;
        }
        case 6: {
            p1 = reinterpret_cast<Unk_669a60_Self*>(a0)->field_2f0;
            nn::os::InitializeMultiWaitHolder(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                              reinterpret_cast<nn::os::EventType*>(a1));
            nn::os::SetMultiWaitHolderUserData(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                               reinterpret_cast<u64>(v0));
            return p1;
        }
        case 7: {
            p1 = reinterpret_cast<Unk_669a60_Self*>(a0)->field_330;
            nn::os::InitializeMultiWaitHolder(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                              reinterpret_cast<nn::os::EventType*>(a1));
            nn::os::SetMultiWaitHolderUserData(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                               reinterpret_cast<u64>(v0));
            return p1;
        }
        case 8: {
            p1 = reinterpret_cast<Unk_669a60_Self*>(a0)->field_370;
            nn::os::InitializeMultiWaitHolder(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                              reinterpret_cast<nn::os::EventType*>(a1));
            nn::os::SetMultiWaitHolderUserData(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                               reinterpret_cast<u64>(v0));
            return p1;
        }
        case 9: {
            p1 = reinterpret_cast<Unk_669a60_Self*>(a0)->field_270;
            nn::os::InitializeMultiWaitHolder(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                              reinterpret_cast<nn::os::EventType*>(a1));
            nn::os::SetMultiWaitHolderUserData(static_cast<nn::os::MultiWaitHolderType*>(p1),
                                               reinterpret_cast<u64>(v0));
            return p1;
        }
    }
}
