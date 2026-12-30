// Scope: common
// The levels of the rays to an object's listeners: the distance's curves, the
// cone and what is in the way. Written from the executable. Placeholder names.
#include "Unk_2384980.h"
#include "Unk_24bcaf8.h"
#include "Unk_334be0.h"
#include "Unk_39d1b0.h"
#include "Unk_FastMath.h"

typedef Unk_39d1b0_Curve::Table Unk_32c870_Curve;

struct Unk_362360_T;
struct Unk_35f3b0_Point;

// A curve of a parameter by another one.
struct Unk_32c870_Param {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    const Unk_35f3b0_Point* field_18;
    u32 field_20;  // points
    u32 field_24;
};

// The curves of a sound's distance.
struct Unk_32c870_T : Unk_3476d0_Obj {
    f32 field_18;  // the cone's inner half angle
    f32 field_1c;  // and its outer one
    f32 field_20;
    f32 field_24;
    f32 field_28;
    u8 _2c[4];
    Unk_32c870_Curve field_30[7];
    u8 field_a0[7];  // a curve by its use, 0xff without
    u8 field_a7_0 : 1;  // there is a cone
    Unk_Array<Unk_32c870_Param> field_a8;

    Unk_32c870_Curve* GetCurve(u32 use) {
        u8 index = field_a0[use];
        if (index == 0xff)
            return nullptr;
        Unk_32c870_Curve* curve = &field_30[index];
        return curve->field_0 != nullptr ? curve : nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_32c870_T, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_32c870_T, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_32c870_T, field_a8, 0xa8);

// The curves of what is in the way.
struct Unk_24bbc00_T {
    bool field_0[8];
    Unk_32c870_Curve field_8[6];

    bool IsEnabled(u32 kind) const { return field_0[kind] && field_8[kind].field_0 != nullptr; }
};

struct Unk_359880_Key {
    u64 field_0;
    u32 field_8;
};
f32 Unk_359880(void* a0, Unk_359880_Key key);
f32 Unk_3694d0(f32 x0, f32 y0, f32 x1, f32 y1, f32 x);
Unk_24bcaf8_Data_0* Unk_395830(void* a0);
extern Unk_24bbc00_T* Unk_24bbc00;

void Unk_32c870(Unk_32c870_T* self, f32 level, Unk_32c870_Ray* ray, f32* cone, f32* dry,
                f32* user, f32* game);

// 0x710032c5b0
// NON_MATCHING: the levels at 0x30 and 0x34 are stored one by one, the original stores both at once.
void Unk_32c5b0(Unk_32c5b0_Self* self, Unk_32c5b0_Rays* rays) {
    Unk_32c5b0_Position* position = self->field_140;
    f32 level = position->field_10;
    if (position->field_50 == nullptr) {
        position->field_50 = static_cast<Unk_32c870_T*>(
            reinterpret_cast<Unk_334be0_T*>(Unk_24bbbb8)->field_150.GetAndAddRef(position->field_c));
    }
    Unk_32c870_T* curves = position->field_50;
    Unk_32c870_Ray* ray = rays->field_0;
    do {
        u64 listener = ray->field_50;
        f32 dry;
        f32 user;
        f32 game;
        Unk_32c870(curves, level, ray, &ray->field_5c, &dry, &user, &game);
        f32 occlusion = 1.0f;
        if (Unk_24bbc00->IsEnabled(3))
            occlusion = Unk_24bbc00->field_8[3].Unk_Map(ray->field_3c[0] * 100.0f);
        f32 obstruction = occlusion;
        if (Unk_24bbc00->IsEnabled(0))
            obstruction *= Unk_24bbc00->field_8[0].Unk_Map(ray->field_3c[1] * 100.0f);
        Unk_24bcaf8_Data_0* data = Unk_395830(self->field_10);
        while (!data->field_b8)
            data = Unk_3e5160_Get();
        Unk_359880_Key key{};
        key.field_0 = listener;
        f32 gain = Unk_359880(data->field_20, key);
        ray->field_30 = dry * gain * obstruction;
        ray->field_34 = user * occlusion;
        ray->field_38 = game * occlusion;
    } while (++ray != rays->field_0 + rays->field_8);
}

// 0x710032c870
void Unk_32c870(Unk_32c870_T* self, f32 level, Unk_32c870_Ray* ray, f32* cone, f32* dry,
                f32* user, f32* game) {
    if (self != nullptr) {
        f32 distance = ray->field_24;
        Unk_32c870_Curve* curve = self->GetCurve(0);
        f32 value = curve != nullptr ? curve->Unk_Map(distance) : 1.0f;
        *dry = value;

        Unk_32c870_Curve* other = self->GetCurve(1);
        if (other == curve)
            *user = value;
        else if (other != nullptr)
            *user = other->Unk_Map(distance);
        else
            *user = 1.0f;

        other = self->GetCurve(2);
        if (other == curve)
            *game = value;
        else if (other != nullptr)
            *game = other->Unk_Map(distance);
        else
            *game = 1.0f;

        if (self->field_a7_0) {
            *cone = Unk_3694d0(self->field_18, 0.0f, self->field_1c, 1.0f, ray->field_28);
            *dry *= Unk_FromDecibels(*cone * level);
        } else {
            *cone = 1.0f;
        }
    } else {
        *cone = 1.0f;
        *dry = 1.0f;
        *user = 1.0f;
        *game = 1.0f;
    }
}

extern u64 Unk_24bbbf0;
extern void* Unk_24bbbf8;
void Unk_34e900(void* self);
void Unk_3887d0(void*, void*, void*, void*, void*, void*);
u32 Unk_34f2d0(void* self, void* arg1);
u32 Unk_38a980(u64, void* arg1, void* arg2);
u64 Unk_3887b0(u64 node);
void Unk_38add0(u64, u64, u64);
u32 Unk_39b150(void* self, Unk_362360_T* owner, u32 a2, u8 a3, u8 a4, u32 parameter, u32 a6,
               u32 scaling, const Unk_35f3b0_Point* points, u32 count, u64* key, u32 a11, bool a12);

// 0x7100351550: where the sound is, found again when that is wanted, with the
// curves of its distance; returns what kind of place it is, 0 without one
u32 Unk_351550(Unk_32c5b0_Self* self) {
    if (self->field_154_10) {
        Unk_34e900(self);
        self->field_154_10 = 0;
        self->field_154_0 = 1;
        if (self->field_154_11) {
            self->field_154_0 = 0;
            self->field_110 = Unk_32c5b0_Levels();
        } else if (self->field_140 == nullptr) {
            u32 first;
            u32 second;
            Unk_3887d0(self->field_148, &self->field_140, &self->field_10, &first, &second, &self->field_110);
            self->field_154_2 = second;
            self->field_154_0 = first;
            if (self->field_140 == nullptr)
                self->field_154_0 = 0;
        }
        if (self->field_140 != nullptr) {
            if (self->field_100 == nullptr && Unk_34f2d0(self, nullptr) == 1 && self->field_100 != nullptr) {
                u32 result = Unk_38a980(Unk_24bbbf0, self->field_100, self);
                if (result == 2) {
                    self->field_100 = nullptr;
                } else {
                    self->vf12(self->field_100);
                    if (result == 1 && self->field_100 != nullptr) {
                        u64 item = reinterpret_cast<u64>(self->field_100);
                        u64 all = Unk_24bbbf0;
                        Unk_38add0(all, item, Unk_3887b0(reinterpret_cast<u64>(self->field_148)));
                    }
                }
            }
            Unk_32c5b0_Position* position = self->field_140;
            if (position->field_50 == nullptr)
                position->field_50 = static_cast<Unk_32c870_T*>(reinterpret_cast<Unk_334be0_T*>(Unk_24bbbb8)->field_150.GetAndAddRef(position->field_c));
            Unk_32c870_T* curves = position->field_50;
            if (curves != nullptr) {
                self->field_140->Set10(curves->field_20);
                self->field_140->Set14(curves->field_24);
                self->field_140->Set18(curves->field_28);
                if (!self->field_154_11) {
                    for (Unk_Array<Unk_32c870_Param>::Iterator it = curves->field_a8.Begin(); it != curves->field_a8.End(); ++it) {
                        Unk_32c870_Param& p = *it;
                        if (Unk_39b150(Unk_24bbbf8, reinterpret_cast<Unk_362360_T*>(self), p.field_0, p.field_4, p.field_8, p.field_c, p.field_10, p.field_24, p.field_18, p.field_20, reinterpret_cast<u64*>(&self->field_10), 0, true) != 1)
                            break;
                    }
                }
            }
        }
    }
    return self->field_154_0;
}

struct Unk_38ddf0_Data;

// Finds where the sound is, when it has a place and that isn't known yet.
static inline void Unk_34ee20_Place(Unk_32c5b0_Self* self) {
    if (self->field_154_11) {
        self->field_154_0 = 0;
        self->field_110 = Unk_32c5b0_Levels();
    } else if (self->field_154_0 == 1 && self->field_140 == nullptr) {
        u32 first;
        u32 second;
        Unk_3887d0(self->field_148, &self->field_140, &self->field_10, &first, &second, &self->field_110);
        self->field_154_2 = second;
        self->field_154_0 = first;
        if (self->field_140 == nullptr)
            self->field_154_0 = 0;
    }
}

// Takes what the curves say of the place, and the curves of parameters.
static inline u32 Unk_34ee20_Use(Unk_32c5b0_Self* self, Unk_32c870_T* curves) {
    self->field_140->Set10(curves->field_20);
    self->field_140->Set14(curves->field_24);
    self->field_140->Set18(curves->field_28);
    if (!self->field_154_11) {
        for (Unk_Array<Unk_32c870_Param>::Iterator it = curves->field_a8.Begin(); it != curves->field_a8.End(); ++it) {
            Unk_32c870_Param& p = *it;
            u32 result = Unk_39b150(Unk_24bbbf8, reinterpret_cast<Unk_362360_T*>(self), p.field_0, p.field_4, p.field_8, p.field_c, p.field_10, p.field_24, p.field_18, p.field_20, reinterpret_cast<u64*>(&self->field_10), 0, true);
            if (result != 1)
                return result;
        }
    }
    return 1;
}

// 0x710034ee20: the curves of the sound's distance, and what follows from
// them when they are wanted again
u32 Unk_34ee20(void* a0, Unk_38ddf0_Data** out_) {
    Unk_32c5b0_Self* self = static_cast<Unk_32c5b0_Self*>(a0);
    Unk_32c870_T** out = reinterpret_cast<Unk_32c870_T**>(out_);
    Unk_34ee20_Place(self);
    Unk_32c5b0_Position* position = self->field_140;
    if (position == nullptr)
        return 2;
    if (position->field_50 == nullptr)
        position->field_50 = static_cast<Unk_32c870_T*>(reinterpret_cast<Unk_334be0_T*>(Unk_24bbbb8)->field_150.GetAndAddRef(position->field_c));
    *out = position->field_50;
    if (self->field_154_10) {
        self->field_154_10 = 0;
        if (self->field_100 == nullptr) {
            u32 result = Unk_34f2d0(self, nullptr);
            if (result != 1)
                return result;
            if (self->field_100 != nullptr) {
                result = Unk_38a980(Unk_24bbbf0, self->field_100, self);
                if (result == 2) {
                    self->field_100 = nullptr;
                    return result;
                }
                self->vf12(self->field_100);
                if (result != 1)
                    return result;
                if (self->field_100 != nullptr) {
                    u64 item = reinterpret_cast<u64>(self->field_100);
                    u64 all = Unk_24bbbf0;
                    Unk_38add0(all, item, Unk_3887b0(reinterpret_cast<u64>(self->field_148)));
                }
            }
        }
        Unk_32c870_T* curves = *out;
        if (curves != nullptr) {
            u32 result = Unk_34ee20_Use(self, curves);
            if (result != 1)
                return result;
        } else if (self->field_140->field_c != 0) {
            return 2;
        }
    }
    return 1;
}

extern f32 Unk_2384978;  // the level that can't be heard any more

// 0x710034f0f0, inline (Unk_34f0f0.cpp)
static inline bool Unk_34ea40_IsQuiet(Unk_32c5b0_Self* self, void* a1) {
    if (!self->field_154_5)
        self->vf10(a1);
    else if (self->field_154_9)
        self->vf11();
    return Unk_FromDecibels(self->field_60) * self->field_64 * Unk_FromDecibels(self->field_88) <=
           Unk_2384978;
}

// 0x710034ea40: readies the sound for playing at `level`; what keeps it from
// that goes to `reason`, and whether it is too quiet to hear to `quiet`
u32 Unk_34ea40(Unk_32c5b0_Self* self, void* a1, bool a2, u32* reason, void* a4, bool* quiet, f32 level) {
    self->field_150 = level;
    Unk_34ee20_Place(self);
    u32 result = 1;
    if (self->field_140 != nullptr) {
        Unk_32c870_T* curves;
        if (Unk_34ee20(self, reinterpret_cast<Unk_38ddf0_Data**>(&curves)) == 2)
            return 2;
        if (curves != nullptr) {
            result = Unk_34ee20_Use(self, curves);
            if (result != 1)
                return result;
        }
        if (self->field_100 == nullptr) {
            result = Unk_34f2d0(self, a1);
            if (result == 1 && self->field_100 != nullptr) {
                result = Unk_38a980(Unk_24bbbf0, self->field_100, self);
                if (result == 2)
                    self->field_100 = nullptr;
                else
                    self->vf12(self->field_100);
            }
        }
    } else {
        self->field_154_0 = 0;
    }
    bool isQuiet = Unk_34ea40_IsQuiet(self, a4);
    *quiet = isQuiet;
    if (result == 1 && !a2 && isQuiet) {
        if (!self->field_154_11) {
            *reason = 0x29;
            result = 3;
        }
    }
    return result;
}

static inline f32 Unk_32df70_Max(f32 a, f32 b) {
    return a > b ? a : b;
}
static inline f32 Unk_32df70_Min(f32 a, f32 b) {
    return a < b ? a : b;
}

// 0x710032df70: two values from 0 to 100 (0xd0 and 0xd4 of `out`) for what goes to a
// listener, by the distance, the cone and what is in the way
void Unk_32df70(Unk_32c5b0_Self* self, Unk_32c5b0_Rays* rays, Unk_24df148_Config, Unk_369950_T* out) {
    Unk_32c5b0_Position* position = self->field_140;
    if (position->field_50 == nullptr)
position->field_50 = static_cast<Unk_32c870_T*>(reinterpret_cast<Unk_334be0_T*>(Unk_24bbbb8)->field_150.GetAndAddRef(position->field_c));
    Unk_32c870_T* curves = position->field_50;
    Unk_32c870_Curve* first = nullptr;
    Unk_32c870_Curve* second = nullptr;
    f32 a = 0.0f;
    f32 b = 0.0f;
    if (curves != nullptr) {
        first = curves->GetCurve(3);
        second = curves->GetCurve(4);
        if (curves->field_a7_0) { a = position->field_14; b = position->field_18; }
    }
    f32 high = 100.0f;
    f32 low = 100.0f;
    Unk_32c870_Ray* ray = rays->field_0;
    do {
        u64 id = ray->field_50; if (out->field_c8 == id) {
            f32 cone = ray->field_5c;
            f32 x = cone * a; f32 distance = ray->field_24;
            f32 y = cone * b;
            if (first != nullptr) x = Unk_32df70_Max(x, first->Unk_Map(distance));
            if (second != nullptr) y = Unk_32df70_Max(y, second->Unk_Map(distance));
            f32 v = ray->field_3c[0] * 100.0f;
            if (Unk_24bbc00->IsEnabled(4)) x = Unk_32df70_Max(x, Unk_24bbc00->field_8[4].Unk_Map(v));
            if (Unk_24bbc00->IsEnabled(5)) y = Unk_32df70_Max(y, Unk_24bbc00->field_8[5].Unk_Map(v));
            if (out->field_2a0 == 0) {
                v = ray->field_3c[1] * 100.0f;
                if (Unk_24bbc00->IsEnabled(1)) x = Unk_32df70_Max(x, Unk_24bbc00->field_8[1].Unk_Map(v));
                if (Unk_24bbc00->IsEnabled(2)) y = Unk_32df70_Max(y, Unk_24bbc00->field_8[2].Unk_Map(v));
            }
            low = Unk_32df70_Min(low, x);
            high = Unk_32df70_Min(high, y);
        }
    } while (++ray != rays->field_0 + rays->field_8);
    out->field_d0 = Unk_32df70_Max(out->field_d0, low);
    out->field_d4 = Unk_32df70_Max(out->field_d4, high);
}

struct Unk_369910;
struct Unk_369920;
Unk_24df148_Config Unk_369910_get(const Unk_369910* self);
u8* Unk_369920_get(const Unk_369920* self);
u32 Unk_3ad140(u32 kind, Unk_24df148_Config from, Unk_24df148_Config to, void* gains, void* arg4,
               f32 arg5, f32 arg6, f32 arg7);

static inline f32 Unk_32c410_Clamp(f32 x) { f32 r; if (x < 0.0f) r = 0.0f; else { r = 1.0f; if (x <= 1.0f) r = x; } return r; }

// 0x710032c410: the gains of the channels of a sound without a place, from the
// levels it has for that; the ones it had when they are the same
void Unk_32c410(Unk_32c5b0_Self* self, Unk_32c5b0_Rays*, Unk_24df148_Config config, bool force, Unk_369950_T* out) {
    Unk_32c5b0_Levels& now = self->field_110;
    Unk_32c5b0_Levels& before = self->field_120;
    if (before.field_0 == now.field_0 && before.field_4 == now.field_4 && before.field_8 == now.field_8 && before.field_c == now.field_c && before.field_d == now.field_d && !force && !out->field_2a4_1) {
        u32 n = out->field_29c * ((Unk_369910_get(reinterpret_cast<Unk_369910*>(out)).field_0_0 + 3) & ~3u);
        if (n != 0) memcpy(*reinterpret_cast<void**>(&out->field_20.field_10), *reinterpret_cast<void**>(&out->field_20.field_18), n * 4ul);
    } else {
        f32 level = now.field_0;
        Unk_37d6b0_T* found = Unk_37d6b0(*reinterpret_cast<const Unk_24df148_Ctx*>(Unk_369920_get(reinterpret_cast<Unk_369920*>(out))));
        f32 x = Unk_32c410_Clamp((level + 100.0f) * 0.005f);
        f32 y = Unk_32c410_Clamp((now.field_4 + 100.0f) * 0.005f);
        f32 z = now.field_8 * 0.01f;
        u32 kind = now.field_c;
        Unk_3ad140(kind, config, Unk_369910_get(reinterpret_cast<Unk_369910*>(out)), *reinterpret_cast<void**>(&out->field_20.field_10), found, x, y, z);
    }
}
