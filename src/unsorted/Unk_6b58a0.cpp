// Scope: common
//
// Steps of joining a session: a step sees whether Pia's session has failed (and
// hands the error to the owner), waits for something, and then says which steps
// come next. A step returns 0 or 3 while or when it can't go on, 1 when it's
// done and 2 when it has queued others. Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_6b58a0.h"

#include <nn/os.h>

#include "gflib3/Unk_60cb50.h"

struct Unk_172be70;
u32 Unk_172be70_get(const Unk_172be70*);

struct Unk_6b7650;
u32 Unk_6b7650_getField78(const Unk_6b7650*);
u32 Unk_6ca750(void*);
bool Unk_6b0cd0(void*);

// 0x71006b58a0
u32 Unk_6b58a0(void* a0) {
    Unk_6b58a0_Self* self = static_cast<Unk_6b58a0_Self*>(a0);
    {
        Unk_6b58a0_Error error = Unk_6b13f0(reinterpret_cast<u64>(self->field_8));
        if (error.m_has && (*error).m_Value != 0) {
            self->field_8->vf27(*error);
            return 2;
        }
    }
    const Unk_6b7650* block =
        reinterpret_cast<const Unk_6b7650*>(Unk_60cb50<Unk_23a33b8>(self->field_8->field_3f8));
    if (block == nullptr)
        return 3;
    if (Unk_6b7650_getField78(block) == 1 || Unk_6b7650_getField78(block) == 2)
        return 0;
    if (Unk_6b7650_getField78(block) == 4) {
        self->field_8->field_50.m_size = 0;
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x110, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x130, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x120, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x4f8, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x560, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x150, Unk_6b3530);
        return Unk_6b0cd0(self->field_8) ? 2 : 3;
    }
    return Unk_6b7650_getField78(block) == 3 ? 1 : 3;
}

// 0x71006c7f80
u32 Unk_6c7f80(void* a0) {
    Unk_6b58a0_Self* self = static_cast<Unk_6b58a0_Self*>(a0);
    {
        Unk_6b58a0_Error error = Unk_6b13f0(reinterpret_cast<u64>(self->field_8));
        if (error.m_has && (*error).m_Value != 0) {
            self->field_8->vf27(*error);
            return 2;
        }
    }
    const Unk_6b7650* block =
        reinterpret_cast<const Unk_6b7650*>(Unk_60cb50<Unk_23a33b8>(self->field_8->field_3f8));
    if (block == nullptr)
        return 3;
    if (Unk_6b7650_getField78(block) == 1 || Unk_6b7650_getField78(block) == 2)
        return 0;
    if (Unk_6b7650_getField78(block) == 4) {
        self->field_8->field_50.m_size = 0;
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x110, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x130, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x120, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x4f8, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x568, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x150, Unk_6b3530);
        return Unk_6b0cd0(self->field_8) ? 2 : 3;
    }
    return Unk_6b7650_getField78(block) == 3 ? 1 : 3;
}

// 0x71006cc6b0
u32 Unk_6cc6b0(void* a0) {
    Unk_6b58a0_Self* self = static_cast<Unk_6b58a0_Self*>(a0);
    {
        Unk_6b58a0_Error error = Unk_6b13f0(reinterpret_cast<u64>(self->field_8));
        if (error.m_has && (*error).m_Value != 0) {
            self->field_8->vf27(*error);
            return 2;
        }
    }
    const Unk_6b7650* block =
        reinterpret_cast<const Unk_6b7650*>(Unk_60cb50<Unk_23a33b8>(self->field_8->field_3f8));
    if (block == nullptr)
        return 3;
    if (Unk_6b7650_getField78(block) == 1 || Unk_6b7650_getField78(block) == 2)
        return 0;
    if (Unk_6b7650_getField78(block) == 4) {
        self->field_8->field_50.m_size = 0;
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x110, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x130, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x120, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x578, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x530, Unk_6b3530);
        self->field_8->field_50.PushBackInsert(self->field_10 + 0x5a8, Unk_6b3530);
        return Unk_6b0cd0(self->field_8) ? 2 : 3;
    }
    return Unk_6b7650_getField78(block) == 3 ? 1 : 3;
}

// 0x71006ca9f0
u32 Unk_6ca9f0(void* a0) {
    Unk_6b58a0_Self* self = static_cast<Unk_6b58a0_Self*>(a0);
    {
        Unk_6b58a0_Error error = Unk_6b13f0(reinterpret_cast<u64>(self->field_8));
        if (error.m_has && (*error).m_Value != 0) {
            self->field_8->vf27(*error);
            return 2;
        }
    }
    if (Unk_6ca750(self->field_10 + 0x548) != 1)
        return 0;
    u16 count = Unk_172be70_get(reinterpret_cast<const Unk_172be70*>(Unk_27fc0a8));
    if (self->field_8->field_1f4 > count)
        return 1;
    self->field_8->field_50.m_size = 0;
    self->field_8->field_50.PushBackInsert(self->field_10 + 0x5f0, Unk_6b3530);
    self->field_8->field_50.PushBackInsert(self->field_8->field_140, Unk_6b3530);
    self->field_8->field_50.PushBackInsert(self->field_8->field_150, Unk_6b3530);
    Unk_6b0cd0(self->field_8);
    return 2;
}

// Waits a while, longer or shorter at random.
struct Unk_6cc200_Self {
    u64 _0;
    Unk_6b58a0_Owner* field_8;
    u32 field_10;  // how long, in milliseconds
    u32 field_14;  // since when
    Unk_Random128 field_18;
    u8* field_28;
};
PKMN_OFFSET_ASSERT(Unk_6cc200_Self, field_28, 0x28);

// The high half of a 64-bit signed product, from 32-bit halves.
static inline s64 Unk_6cc200_MulHigh(s64 a, s64 b) {
    u64 aLow = a & 0xffffffff;
    s64 aHigh = a >> 32;
    u64 bLow = b & 0xffffffff;
    s64 bHigh = b >> 32;
    s64 middle = aHigh * bLow + (aLow * bLow >> 32);
    s64 high = aHigh * bHigh;
    s64 low = aLow * bHigh + (middle & 0xffffffff);
    return high + (middle >> 32) + (low >> 32);
}

// The time in milliseconds.
static inline s64 Unk_6cc200_Now() {
    s64 now = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
    return (Unk_6cc200_MulHigh(now, 0x431bde82d7b634db) >> 18) + (static_cast<u64>(now) >> 63);
}

// 0x71006cc200
u32 Unk_6cc200(void* a0) {
    Unk_6cc200_Self* self = static_cast<Unk_6cc200_Self*>(a0);
    {
        Unk_6b58a0_Error error = Unk_6b13f0(reinterpret_cast<u64>(self->field_8));
        if (error.m_has && (*error).m_Value != 0) {
            self->field_8->vf27(*error);
            return 1;
        }
    }
    self->field_14 = Unk_6cc200_Now();
    self->field_10 = static_cast<u32>(self->field_18() % 20) * 100 + 1000;
    return 1;
}

// 0x71006cc310
u32 Unk_6cc310(void* a0) {
    Unk_6cc200_Self* self = static_cast<Unk_6cc200_Self*>(a0);
    {
        Unk_6b58a0_Error error = Unk_6b13f0(reinterpret_cast<u64>(self->field_8));
        if (error.m_has && (*error).m_Value != 0) {
            self->field_8->vf27(*error);
            return 2;
        }
    }
    u16 count = Unk_172be70_get(reinterpret_cast<const Unk_172be70*>(Unk_27fc0a8));
    if (self->field_8->field_1f4 > count)
        return Unk_6cc200_Now() - self->field_14 > self->field_10;
    self->field_8->field_50.m_size = 0;
    self->field_8->field_50.PushBackInsert(self->field_28 + 0x5f0, Unk_6b3530);
    self->field_8->field_50.PushBackInsert(self->field_8->field_140, Unk_6b3530);
    self->field_8->field_50.PushBackInsert(self->field_8->field_150, Unk_6b3530);
    Unk_6b0cd0(self->field_8);
    return 2;
}
