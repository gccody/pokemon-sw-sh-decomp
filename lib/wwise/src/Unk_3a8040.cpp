// Scope: common
// The gains of a set of speakers: from the directions they are in, on a
// circle or with some above it. Placeholder names.
#include <alloca.h>
#include <math.h>
#include <string.h>

#include "Unk_KeyArray.h"

// How many channels a set of speakers has (8 bits), and which ones (from bit 12).
struct Unk_3a8040_A {
    u32 field_0;
};
void Unk_3a83d0(Unk_3a8040_A a0, void* a1, void* a2, f32 a3);
void Unk_3a8060(Unk_3a8040_A a0, void* a1, void* a2);

// 0x71003a8040
void Unk_3a8040(Unk_3a8040_A a0, void* a1, void* a2, f32 a3) {
    if ((a0.field_0 & 0xff9c0000) != 0) {
        Unk_3a83d0(a0, a1, a2, a3);
        return;
    }
    Unk_3a8060(a0, a1, a2);
}

// The inverse of the matrix of two speakers' directions.
struct Unk_3a8060_Pair {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};

struct Unk_3a8060_Direction {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};

// 0x71003a8060
void Unk_3a8060(Unk_3a8040_A config, void* angles_, void* result_) {
    const f32* angles = static_cast<const f32*>(angles_);
    Unk_3a8060_Pair** result = static_cast<Unk_3a8060_Pair**>(result_);
    Unk_3a8060_Pair* pairs = *result;
    u32 channels = config.field_0 & 0xff;
    u32 count = channels < 4 ? channels + 2 : channels;
    if (pairs == nullptr) {
        pairs = static_cast<Unk_3a8060_Pair*>(
            Unk_3045e0(Unk_237e820, count * static_cast<u32>(sizeof(Unk_3a8060_Pair))));
        *result = pairs;
        if (pairs == nullptr)
            return;
    }
    f32 cos0 = cosf(angles[0]);
    f32 middle = angles[1] + (angles[2] - angles[1]) * 0.5f;
    f32 cosMiddle = cosf(middle);
    f32 cos1 = cosf(angles[1]);
    f32 cos2 = cosf(angles[2]);
    f32 sinMiddle = sinf(middle);
    f32 sin0 = sinf(angles[0]);
    f32 sin1 = sinf(angles[1]);
    f32 sin2 = sinf(angles[2]);
    // For 2 to 7 channels: the directions around the listener, the first one
    // again at the end.
    Unk_3a8060_Direction directions[6][8] = {
        {{-sin0, 0.0f, cos0}, {sin0, 0.0f, cos0}, {sin2, 0.0f, cos2}, {-sin2, 0.0f, cos2},
         {-sin0, 0.0f, cos0}},
        {{-sin0, 0.0f, cos0}, {0.0f, 0.0f, 1.0f}, {sin0, 0.0f, cos0}, {sin2, 0.0f, cos2},
         {-sin2, 0.0f, cos2}, {-sin0, 0.0f, cos0}},
        {{-sinMiddle, 0.0f, cosMiddle}, {-sin0, 0.0f, cos0}, {sin0, 0.0f, cos0},
         {sinMiddle, 0.0f, cosMiddle}, {-sinMiddle, 0.0f, cosMiddle}},
        {{-sinMiddle, 0.0f, cosMiddle}, {-sin0, 0.0f, cos0}, {0.0f, 0.0f, 1.0f},
         {sin0, 0.0f, cos0}, {sinMiddle, 0.0f, cosMiddle}, {-sinMiddle, 0.0f, cosMiddle}},
        {{-sin2, 0.0f, cos2}, {-sin1, 0.0f, cos1}, {-sin0, 0.0f, cos0}, {sin0, 0.0f, cos0},
         {sin1, 0.0f, cos1}, {sin2, 0.0f, cos2}, {-sin2, 0.0f, cos2}},
        {{-sin2, 0.0f, cos2}, {-sin1, 0.0f, cos1}, {-sin0, 0.0f, cos0}, {0.0f, 0.0f, 1.0f},
         {sin0, 0.0f, cos0}, {sin1, 0.0f, cos1}, {sin2, 0.0f, cos2}, {-sin2, 0.0f, cos2}},
    };
    const Unk_3a8060_Direction* around = directions[static_cast<s32>(channels) - 2];
    for (u32 i = 0; i < count; i++) {
        const Unk_3a8060_Direction& a = around[i];
        const Unk_3a8060_Direction& b = around[i + 1];
        f32 scale = 1.0f / (a.field_0 * b.field_8 - a.field_8 * b.field_0);
        pairs[i].field_0 = scale * b.field_8;
        pairs[i].field_4 = -(b.field_0 * scale);
        pairs[i].field_8 = -(scale * a.field_8);
        pairs[i].field_c = a.field_0 * scale;
    }
}

// The gains of a set of directions (0x60 bytes), and where its memory comes from.
struct Unk_3c0e30_Alloc {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size);  // allocates
    virtual void vf3(void* ptr);  // frees
};
struct Unk_3c0e30_T {
    u8 field_0[0x60];
};
u32 Unk_3c0e30(Unk_3c0e30_T* self, Unk_3c0e30_Alloc* alloc, u32 count);
void Unk_3c0fb0(Unk_3c0e30_T* self, Unk_3c0e30_Alloc* alloc);
void Unk_3c10c0(Unk_3c0e30_T* self, void* arg1, u32 arg2);
extern Unk_3c0e30_Alloc Unk_2380d00;

// The way to a speaker.
struct Unk_3a83d0_Speaker {
    f32 field_0;  // distance
    f32 field_4;  // angle around the listener
    f32 field_8;  // angle above
};

static inline void Unk_Set(Unk_3a83d0_Speaker& speaker, f32 angle, f32 height) {
    speaker.field_4 = angle;
    speaker.field_8 = height;
    speaker.field_0 = 1.0f;
}

static inline u32 Unk_Create(Unk_3c0e30_Alloc* alloc, void* speakers, u32 count, void** result) {
    void* object = alloc->vf2(sizeof(Unk_3c0e30_T));
    if (object != nullptr) {
        memset(object, 0, sizeof(Unk_3c0e30_T));
        if (Unk_3c0e30(static_cast<Unk_3c0e30_T*>(object), alloc, count) == 1) {
            Unk_3c10c0(static_cast<Unk_3c0e30_T*>(object), speakers, count);
        } else {
            alloc->vf3(object);
            object = nullptr;
        }
    }
    *result = object;
    return object != nullptr ? 1 : 2;
}

static inline void Unk_Destroy(Unk_3c0e30_Alloc* alloc, Unk_3c0e30_T* object) {
    Unk_3c0fb0(object, alloc);
    alloc->vf3(object);
}

// 0x71003a83d0
void Unk_3a83d0(Unk_3a8040_A config, void* angles_, void* result_, f32 height) {
    const f32* angles = static_cast<const f32*>(angles_);
    void** result = static_cast<void**>(result_);
    u32 count = config.field_0 & 0xff;
    Unk_3a83d0_Speaker* speakers =
        static_cast<Unk_3a83d0_Speaker*>(alloca(count * sizeof(Unk_3a83d0_Speaker)));
    u32 i = 0;
    Unk_Set(speakers[i], angles[0], 0.0f);
    i++;
    Unk_Set(speakers[i], -angles[0], 0.0f);
    i++;
    u32 mask = config.field_0 >> 12;
    if (mask & 4) {
        Unk_Set(speakers[i], 0.0f, 0.0f);
        i++;
    }
    if (mask & 0x210) {
        f32 angle;
        if ((mask & 0x210) == 0x210) {
            Unk_Set(speakers[i], angles[2], 0.0f);
            i++;
            Unk_Set(speakers[i], -angles[2], 0.0f);
            i++;
            angle = angles[1];
        } else {
            angle = angles[1] + (angles[2] - angles[1]) * 0.5f;
        }
        Unk_Set(speakers[i], angle, 0.0f);
        i++;
        Unk_Set(speakers[i], -angle, 0.0f);
        i++;
    }
    if (mask & 0x800) {
        Unk_Set(speakers[i], 0.0f, 1.57079633f);
        i++;
    }
    if (mask & 0x1000) {
        Unk_Set(speakers[i], angles[0], height);
        i++;
    }
    if (mask & 0x2000) {
        Unk_Set(speakers[i], 0.0f, height);
        i++;
    }
    if (mask & 0x4000) {
        Unk_Set(speakers[i], -angles[0], height);
        i++;
    }
    f32 back = angles[2];
    if (mask & 0x8000) {
        Unk_Set(speakers[i], back, height);
        i++;
    }
    // The next one is written over this one: the index stays.
    if (mask & 0x10000)
        Unk_Set(speakers[i], 0.0f, height);
    if (mask & 0x20000)
        Unk_Set(speakers[i], -back, height);
    void* old = *result;
    *result = nullptr;
    if (Unk_Create(&Unk_2380d00, speakers, count, result) == 1 && old != nullptr)
        Unk_Destroy(&Unk_2380d00, static_cast<Unk_3c0e30_T*>(old));
}
