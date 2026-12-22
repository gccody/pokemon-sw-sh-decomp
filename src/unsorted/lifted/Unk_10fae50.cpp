// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10ff940;
namespace nn {
namespace nex {
struct ProtocolCallContext;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace time {
struct StandardSteadyClock;
}
}  // namespace nn
struct nn::time::StandardSteadyClock {
    u64 now();
};
struct Unk_10fae50_Self {
    u64 _0[0x1f];
    u8 field_f8;
    u8 _f9[0x217];
    u8 field_310;
    u8 _311[0x7];
    u64 field_318;
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10fae50_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_10fae50_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_10fae50_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_10fae50_Self, field_320, 0x320);
struct Unk_10fc840_Self {
    u64 _0[0x68];
    u8 field_340;
    u8 _341[0x7];
    u8 field_348;
    u8 _349[0x7];
    s64 field_350;
    u8 field_358[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10fc840_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_10fc840_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_10fc840_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_10fc840_Self, field_358, 0x358);
struct Unk_10fcd90_Self {
    u64 _0[0x6f];
    u8 field_378;
    u8 _379[0x7];
    u8 field_380;
    u8 _381[0x7];
    u64 field_388;
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10fcd90_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_10fcd90_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_10fcd90_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_10fcd90_Self, field_390, 0x390);
struct Unk_10fd1a0_Self {
    u64 _0[0x76];
    u8 field_3b0;
    u8 _3b1[0x7];
    u8 field_3b8;
    u8 _3b9[0x7];
    s64 field_3c0;
    u8 field_3c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10fd1a0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_10fd1a0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_10fd1a0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_10fd1a0_Self, field_3c8, 0x3c8);
struct Unk_10fe2b0_Self_0 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_10fe2b0_Self_0, field_58, 0x58);
struct Unk_10fe2b0_Self {
    Unk_10fe2b0_Self_0* field_0;
    void** field_8;
};
PKMN_OFFSET_ASSERT(Unk_10fe2b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fe2b0_Self, field_8, 0x8);
namespace nn {
namespace os {
nn::time::StandardSteadyClock* LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_164cc40(void*, nn::nex::ProtocolCallContext*, void*);
void* Unk_10ff940_getField18Ptr(Unk_10ff940*);

// 0x71010fae50
bool Unk_10fae50(void* a0) {
    Unk_10fae50_Self* self = static_cast<Unk_10fae50_Self*>(a0);
    nn::time::StandardSteadyClock* r0 =
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_320));
    bool v0;
    if (self->field_f8 != 0) {
        v0 = false;
    } else {
        if (self->field_310 != 0) {
            u64 r1 = r0->now();
            u64 v1 = self->field_318;
            v0 = static_cast<s64>(r1 - v1) > 5;
        } else {
            v0 = true;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_320));
    return v0;
}

// 0x71010fc840
bool Unk_10fc840(void* a0) {
    Unk_10fc840_Self* self = static_cast<Unk_10fc840_Self*>(a0);
    nn::time::StandardSteadyClock* r0 =
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_358));
    bool v0;
    if (self->field_340 != 0) {
        v0 = false;
    } else {
        if (self->field_348 != 0) {
            u64 r1 = r0->now();
            s64 v1 = self->field_350;
            v0 = static_cast<s64>(r1) > v1;
        } else {
            v0 = true;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_358));
    return v0;
}

// 0x71010fcd90
bool Unk_10fcd90(void* a0) {
    Unk_10fcd90_Self* self = static_cast<Unk_10fcd90_Self*>(a0);
    nn::time::StandardSteadyClock* r0 =
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_390));
    bool v0;
    if (self->field_378 != 0) {
        v0 = false;
    } else {
        if (self->field_380 != 0) {
            u64 r1 = r0->now();
            u64 v1 = self->field_388;
            v0 = static_cast<s64>(r1 - v1) > 5;
        } else {
            v0 = true;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_390));
    return v0;
}

// 0x71010fd1a0
bool Unk_10fd1a0(void* a0) {
    Unk_10fd1a0_Self* self = static_cast<Unk_10fd1a0_Self*>(a0);
    nn::time::StandardSteadyClock* r0 =
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_3c8));
    bool v0;
    if (self->field_3b0 != 0) {
        v0 = false;
    } else {
        if (self->field_3b8 != 0) {
            u64 r1 = r0->now();
            s64 v1 = self->field_3c0;
            v0 = static_cast<s64>(r1) > v1;
        } else {
            v0 = true;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_3c8));
    return v0;
}

// 0x71010fe2b0
void Unk_10fe2b0(void* a0, void* a1) {
    Unk_10fe2b0_Self* self = static_cast<Unk_10fe2b0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_10fe2b0_Self_0* p0 = self->field_0;
    void* p1 = *self->field_8;
    void* p2 = *p1_;
    void* p3 = p0->field_58;
    Unk_164cc40(p3, static_cast<nn::nex::ProtocolCallContext*>(p2),
                Unk_10ff940_getField18Ptr(static_cast<Unk_10ff940*>(p1)));
}
