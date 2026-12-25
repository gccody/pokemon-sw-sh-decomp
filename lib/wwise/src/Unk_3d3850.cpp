// Scope: common
// The gains of a source's channels for a bus's, by where it is: from two
// angles, or from the places and orientations of source and listener. And
// the panning table of a configuration, made when it's first asked for.
// Written from the executable. Placeholder names.
#include "Unk_24df148.h"

#include <math.h>
#include <string.h>

struct Unk_3d3850_Vector {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_3d3850_Transform {
    Unk_3d3850_Vector field_0;  // the front
    Unk_3d3850_Vector field_c;  // the top
    Unk_3d3850_Vector field_18;  // the place
};
PKMN_SIZE_ASSERT(Unk_3d3850_Transform, 0x24);

struct Unk_3a8040_A {
    Unk_24df148_Config field_0;
};

// A configuration as a key: nothing at first.
struct Unk_37b470_Key : Unk_24df148_Config {
    Unk_37b470_Key() { *reinterpret_cast<u32*>(this) = 0; }
    Unk_37b470_Key(Unk_24df148_Config config) : Unk_24df148_Config(config) {}
    bool operator==(const Unk_37b470_Key& other) const {
        return *reinterpret_cast<const u32*>(this) == *reinterpret_cast<const u32*>(&other);
    }
};

// What 0x710037d6b0 finds, as far as the panning uses it.
struct Unk_37b470_T {
    u8 _0[0x40];
    void* field_40;
    u8 _48[8];
    f32 field_50;
    u8 _54[0x24];
    Unk_KeyArray<Unk_37b470_Key, void*> field_78;  // the tables
};
PKMN_OFFSET_ASSERT(Unk_37b470_T, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_37b470_T, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_37b470_T, field_78, 0x78);

void Unk_3a8040(Unk_3a8040_A config, void* arg1, void* result, f32 arg3);
void Unk_3a9300(const Unk_3d3850_Transform& source, f32 center, f32 spread, f32 focus, f32* gains,
                Unk_24df148_Config in, u32 arg4, Unk_24df148_Config out,
                const Unk_3d3850_Vector& place, const f32 (*rotation)[3], Unk_37b470_T* tables);

// 0x710037b470
void* Unk_37b470(Unk_37b470_T* self, Unk_24df148_Config config) {
    void** table = self->field_78.Set(config);
    if (table != nullptr) {
        *table = nullptr;
        Unk_3a8040({config}, self->field_40, table, self->field_50);
        if (*table != nullptr)
            return *table;
    }
    self->field_78.Unset(config);
    return nullptr;
}

static inline bool Unk_3d3850_HasTable(Unk_37b470_T* tables, Unk_24df148_Config config) {
    return tables->field_78.Exists(config) != nullptr || Unk_37b470(tables, config) != nullptr;
}

static inline u32 Unk_3d3850_Channels(Unk_24df148_Config config) { return config.field_0_0; }

// The configuration without one of its channels.
static inline Unk_24df148_Config Unk_3d3850_Without(Unk_24df148_Config config, u32 channel) {
    u32 mask = config.field_0_12 & ~(1u << channel);
    u32 removed = (config.field_0_12 - mask) >> channel;
    config.field_0_0 -= removed;
    config.field_0_12 = mask;
    return config;
}

// The gains are rows of the output's channels, in fours.
static inline f32* Unk_3d3850_Row(f32* gains, u32 channel, u32 out) {
    return gains + channel * ((out + 3) & ~3u);
}

static inline void Unk_3d3850_Zero(f32* gains, u32 in, u32 out) {
    u32 count = in * ((out + 3) & ~3u);
    if (count != 0)
        memset(gains, 0, count * sizeof(f32));
}

static inline Unk_3d3850_Vector Unk_3d3850_Cross(const Unk_3d3850_Vector& a,
                                                 const Unk_3d3850_Vector& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}

// 0x71003d3850: channel 2 is the center, 3 the low-frequency one (which
// goes straight to the output's)
u32 Unk_3d3850(Unk_24df148_Bus* self, const Unk_3d3850_Transform& source, f32 center, f32 spread,
               f32 focus, f32* gains, Unk_24df148_Config in, u32 arg4, Unk_24df148_Config out,
               const Unk_3d3850_Vector& place, const f32 (*rotation)[3]) {
    Unk_37b470_T* tables = reinterpret_cast<Unk_37b470_T*>(Unk_37d6b0(&self->field_70));
    if (tables == nullptr)
        return 2;
    if (out.field_0_8 == 1) {
        Unk_24df148_Config full = Unk_3d3850_Without(out, 3);
        if (Unk_3d3850_Channels(full) > 1) {
            bool found = Unk_3d3850_HasTable(tables, full);
            if ((out.field_0_12 & 4) && found)
                found = Unk_3d3850_HasTable(tables, Unk_3d3850_Without(full, 2));
            if (!found)
                return 1;
        }
    }
    u32 mask = in.field_0_12 & 0x637;
    if (mask != 0) {
        Unk_24df148_Config full;
        full.field_0_0 = __builtin_popcount(mask);
        full.field_0_8 = 1;
        full.field_0_12 = mask;
        Unk_3a9300(source, center, spread, focus, gains, full, arg4, out, place, rotation, tables);
    }
    if ((in.field_0_12 & 8) && (out.field_0_12 & 8))
        Unk_3d3850_Row(gains, in.field_0_0 - 1, out.field_0_0)[out.field_0_0 - 1] = 1.0f;
    return 1;
}

struct Unk_3ca1f0_T {
    u8 _0[0x20];
    Unk_24df148_Bus* field_20;
};
PKMN_OFFSET_ASSERT(Unk_3ca1f0_T, field_20, 0x20);

// 0x71003ca1f0
u32 Unk_3ca1f0(Unk_3ca1f0_T* self, const Unk_3d3850_Transform& source, f32 center, f32 spread, f32 focus,
                f32* gains, Unk_24df148_Config in, u32 arg4, Unk_24df148_Config out,
                const Unk_3d3850_Vector& place, const f32 (*rotation)[3]) {
    return Unk_3d3850(self->field_20, source, center, spread, focus, gains, in, arg4, out, place, rotation);
}

// 0x71003d3aa0
u32 Unk_3d3aa0(Unk_24df148_Bus* self, f32 azimuth, f32 elevation, f32 spread, f32 focus,
               Unk_24df148_Config in, u32 arg2, Unk_24df148_Config out, f32 center, f32* gains) {
    if (spread < 0 || focus < 0)
        return 31;
    Unk_3d3850_Zero(gains, in.field_0_0, out.field_0_0);
    f32 c = cosf(elevation);
    f32 x = c * sinf(azimuth);
    f32 y = sinf(elevation);
    f32 z = c * cosf(azimuth);
    Unk_3d3850_Transform source;
    source.field_18 = {x, y, z};
    source.field_0 = {0, 0, 1};
    source.field_c = {0, 1, 0};
    Unk_3d3850_Vector place = {0, 0, 0};
    f32 rotation[3][3] = {{1, 0, 0}, {0, 1, 0}, {0, 0, 1}};
    return Unk_3d3850(self, source, center, spread, focus, gains, in, arg2, out, place, rotation);
}

// 0x71003d3bf0
u32 Unk_3d3bf0(Unk_24df148_Sub* self, f32 azimuth, f32 elevation, f32 spread, f32 focus,
               Unk_24df148_Config in, u32 arg2, Unk_24df148_Config out, f32 center, f32* gains) {
    return Unk_3d3aa0(Unk_24df148_Outer(self), azimuth, elevation, spread, focus, in, arg2, out,
                      center, gains);
}

// 0x71003d3d40
// NON_MATCHING: the order of the listener's loads
u32 Unk_3d3d40(Unk_24df148_Bus* self, const Unk_3d3850_Transform& source,
               const Unk_3d3850_Transform& listener, f32 center, f32 spread, f32 focus,
               Unk_24df148_Config in, u32 arg4, Unk_24df148_Config out, f32* gains) {
    const Unk_3d3850_Vector& front = listener.field_0;
    const Unk_3d3850_Vector& top = listener.field_c;
    Unk_3d3850_Vector side = Unk_3d3850_Cross(top, front);
    f32 rotation[3][3] = {
        {side.x, side.y, side.z}, {top.x, top.y, top.z}, {front.x, front.y, front.z}};
    Unk_3d3850_Zero(gains, in.field_0_0, out.field_0_0);
    return Unk_3d3850(self, source, center, spread, focus, gains, in, arg4, out, listener.field_18,
                      rotation);
}

// 0x71003d3e40
// NON_MATCHING: the order of the listener's loads
u32 Unk_3d3e40(Unk_24df148_Sub* self, const Unk_3d3850_Transform& source,
               const Unk_3d3850_Transform& listener, f32 center, f32 spread, f32 focus,
               Unk_24df148_Config in, u32 arg4, Unk_24df148_Config out, f32* gains) {
    return Unk_3d3d40(Unk_24df148_Outer(self), source, listener, center, spread, focus, in, arg4,
                      out, gains);
}
