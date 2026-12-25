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
struct Unk_66c140_Arg1 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_66c140_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_66c140_Arg1, field_1, 0x1);
struct Unk_66c140_Self_0 {
    u8 _0[0xa];
    s16 field_a;
    u8 _c[0x14];
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_66c140_Self_0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_66c140_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_66c140_Self_0, field_24, 0x24);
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

// 0x710066c140
u32 Unk_66c140(void* a0, void* a1, void* a2) {
    Unk_66c140_Self_0** self = static_cast<Unk_66c140_Self_0**>(a0);
    Unk_66c140_Arg1* p1_ = static_cast<Unk_66c140_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    u8 v0 = p1_->field_0;
    u32 v5;
    if (v0 != 0) {
        u8* p0 = p1_->field_1;
        u32 v1 = 0;
        u32 v2 = v0;
        do {
            u32 v3 = v1 * 0x83 ^ static_cast<u8>(v2);
            u8 v4 = *p0;
            p0 = p0 + 1;
            v1 = v3;
            v2 = v4;
        } while (v2 != 0);
        v5 = v1;
    } else {
        v5 = 0;
    }
    Unk_66c140_Self_0* p1 = Unk_Get(*self);
    u32 v6 = p1->field_20;
    s16 v7 = p1->field_a;
    s32 v8 = static_cast<s32>(p1->field_24 - v6) / v7;
    if (v8 > 0) {
        void* p2 = reinterpret_cast<void*>(
            reinterpret_cast<u64>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v6)) + 8);
        u32 v10 = 0;
        s64 v9 = 0;
        u32 v13;
        for (;;) {
            u32 v12;
            if (static_cast<u64>(v9) < static_cast<u32>(v8)) {
                u32 v11 = *reinterpret_cast<u32*>(static_cast<u8*>(p2) + static_cast<u64>(v10));
                v12 = v11;
            } else {
                v12 = v13;
            }
            if (v5 == v12) {
                break;
            }
            if (v9 + 1 >= static_cast<s64>(v8)) {
                *p2_ = 0x7fffffff;
                return 0x13;
            }
            v9 = v9 + 1;
            v13 = v12;
            v10 = v10 + v7;
        }
        *p2_ = static_cast<u32>(v9);
        return 0;
    }
    *p2_ = 0x7fffffff;
    return 0x13;
}
