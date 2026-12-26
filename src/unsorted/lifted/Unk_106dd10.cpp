// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106dd10_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_106dd10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106dd10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106dd10_Self, field_20, 0x20);
struct Unk_106dd10_Arg1 {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_106dd10_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106dd10_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106dd10_Arg1, field_20, 0x20);
struct Unk_106dda0_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_106dda0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106dda0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106dda0_Self, field_20, 0x20);
struct Unk_106dda0_Arg1 {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_106dda0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106dda0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106dda0_Arg1, field_20, 0x20);
struct Unk_106de30_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_106de30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106de30_Self, field_18, 0x18);
struct Unk_106dfe0_Self {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_106dfe0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106dfe0_Self, field_18, 0x18);
struct Unk_106dfe0_Arg1 {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_106dfe0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106dfe0_Arg1, field_18, 0x18);
extern "C" int memcmp(const void*, const void*, unsigned long);
extern u8 Unk_1f2b440 __attribute__((visibility("hidden")));

struct Unk_106dcb0_Return;

// 0x710106dd10
bool Unk_106dd10(const Unk_106dcb0_Return& a0, const Unk_106dcb0_Return& a1) {
    const Unk_106dd10_Self* self = reinterpret_cast<const Unk_106dd10_Self*>(&a0);
    const Unk_106dd10_Arg1* p1_ = reinterpret_cast<const Unk_106dd10_Arg1*>(&a1);
    if (memcmp(reinterpret_cast<const void*>(self), reinterpret_cast<const void*>(p1_), 0x10) !=
        0) {
        return false;
    }
    if (self->field_10 != p1_->field_10) {
        return false;
    }
    if (self->field_18 == p1_->field_18) {
        return self->field_20 == p1_->field_20;
    }
    return false;
}

// 0x710106dda0
bool Unk_106dda0(void* a0, void* a1) {
    Unk_106dda0_Self* self = static_cast<Unk_106dda0_Self*>(a0);
    Unk_106dda0_Arg1* p1_ = static_cast<Unk_106dda0_Arg1*>(a1);
    if (memcmp(reinterpret_cast<const void*>(self), reinterpret_cast<const void*>(p1_), 0x10) !=
        0) {
        return true;
    }
    if (self->field_10 != p1_->field_10) {
        return true;
    }
    if (self->field_18 == p1_->field_18) {
        return self->field_20 != p1_->field_20;
    }
    return true;
}

// 0x710106de30
bool Unk_106de30(const Unk_106dcb0_Return& a0) {
    const Unk_106de30_Self* self = reinterpret_cast<const Unk_106de30_Self*>(&a0);
    if (memcmp(reinterpret_cast<const void*>(self), reinterpret_cast<const void*>(&Unk_1f2b440),
               0x10) != 0) {
        if (self->field_10 != 0) {
            return true;
        }
        return self->field_18 != 0;
    }
    return memcmp(reinterpret_cast<const void*>(self), reinterpret_cast<const void*>(&Unk_1f2b440),
                  0x10);
}

// 0x710106dfe0
bool Unk_106dfe0(const Unk_106dcb0_Return& a0, const Unk_106dcb0_Return& a1) {
    const Unk_106dfe0_Self* self = reinterpret_cast<const Unk_106dfe0_Self*>(&a0);
    const Unk_106dfe0_Arg1* p1_ = reinterpret_cast<const Unk_106dfe0_Arg1*>(&a1);
    if (memcmp(reinterpret_cast<const void*>(self), reinterpret_cast<const void*>(p1_), 0x10) !=
        0) {
        return false;
    }
    if (self->field_10 == p1_->field_10) {
        return self->field_18 == p1_->field_18;
    }
    return false;
}
