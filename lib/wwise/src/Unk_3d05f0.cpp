// Scope: common
// How loud a source or a bus is in each of the things it plays into: their
// levels for the next samples, and room for them when the channels change.
// Written from the executable. Placeholder names.
#include "Unk_2384190.h"
#include "Unk_2384980.h"
#include "Unk_24bcaf8.h"
#include "Unk_FastMath.h"

#include <string.h>

// The listeners of an object: their IDs.
struct Unk_395920_T {
    u8 _0[8];
    u64* field_8;
    u32 field_10;
};
struct Unk_359880_Key {
    u64 field_0;
    u32 field_8;
};
Unk_395920_T* Unk_395920(void* object);
Unk_24bcaf8_Data_0* Unk_395830(void* object);
f32 Unk_359880(void* levels, Unk_359880_Key key);
void Unk_32c5b0(Unk_32c5b0_Self* self, Unk_32c5b0_Rays* rays);
u32 Unk_351550(Unk_32c5b0_Self* self);
u32 Unk_350030(Unk_32c5b0_Self* self, Unk_32c5b0_Rays* rays);

// 0x71003d0150: how loud it is, and the rays to its listeners
void Unk_3d0150(Unk_2384980_T* self) {
    Unk_32c5b0_Self* sound = self->field_20;
    self->field_38 = Unk_FromDecibels(sound->field_60) * sound->field_64;
    if (Unk_351550(sound)) {
        if (Unk_350030(sound, &self->field_28))
            Unk_32c5b0(sound, &self->field_28);
    } else {
    u64 object = sound->field_10->field_48;
    u32 count;
    u64* listeners;
    if (sound->field_110.field_d) {
        Unk_395920_T* array = Unk_395920(sound->field_10);
        count = array->field_10;
        listeners = array->field_8;
    } else {
        count = 1;
        listeners = &object;
    }
    if (count != self->field_28.field_8 && !self->field_28.Resize(count))
        return;
    for (u32 i = 0; i < count; ++i) {
        self->field_28.field_0[i].field_50 = listeners[i];
        u64 listener = listeners[i];
        Unk_24bcaf8_Data_0* data = Unk_395830(sound->field_10);
        while (!data->field_b8)
            data = Unk_3e5160_Get();
        Unk_359880_Key key{};
        key.field_0 = listener;
        self->field_28.field_0[i].field_30 = Unk_359880(data->field_20, key);
    }
}
}

struct Unk_369910;
u32 Unk_369910_get(const Unk_369910*);
void Unk_36a5e0_set(Unk_36a5e0* self);
u32 Unk_36a530(Unk_36a5e0* self, u32 a1, u32 a2);
void Unk_3cd470(void*);
void Unk_32e270(void*, void*);
void Unk_32c410(Unk_32c5b0_Self*, Unk_32c5b0_Rays*, Unk_24df148_Config, bool, Unk_369950_T*);
void Unk_32df70(Unk_32c5b0_Self*, Unk_32c5b0_Rays*, Unk_24df148_Config, Unk_369950_T*);
void Unk_32cae0(Unk_32c5b0_Self*, Unk_32c5b0_Rays*, Unk_24df148_Config, Unk_369950_T*);
static inline u32 Unk_3d05f0_Size(u32 from, u32 to) { return from * ((to + 3) & ~3); }
static inline u8 Unk_3d05f0_Get(Unk_369950_T* item) { return Unk_369910_get(reinterpret_cast<const Unk_369910*>(item)); }
static inline void Unk_3d05f0_Copy(Unk_369950_T* item) {
    u32 size = Unk_3d05f0_Size(item->field_29c, Unk_3d05f0_Get(item));
    if (size != 0) memcpy(reinterpret_cast<void*>(item->field_20.field_18), reinterpret_cast<void*>(item->field_20.field_10), size * sizeof(f32));
}
static inline bool Unk_3d05f0_Has(Unk_24df148_Config config) { return config.field_0_0 != 0; }
// 0x71003d05f0
void Unk_3d05f0(Unk_2384980_T* self, void* second, Unk_24df148_Config config, f32 level, bool quiet, bool* a, bool* b, void* c) {
    Unk_32c5b0_Self* sound = static_cast<Unk_32c5b0_Self*>(second);
    bool l0, l1;
    *b = self->vf16(&l0, &l1);
    if (*b) {
        if (Unk_3d05f0_Has(config)) {
            level = self->field_38 * level;
            for (Unk_369950_T* item = self->field_48; item != nullptr; item = item->field_40) {
                if (item->field_2a4_0 && item->field_2a4_1)
                    continue;
                u32 to = Unk_3d05f0_Get(item);
                if (config.field_0_0 != item->field_29c) {
                    Unk_36a5e0_set(&item->field_20);
                    item->field_29c = 0;
                    if (Unk_36a530(&item->field_20, config.field_0_0, to) != 1)
                        continue;
                    u32 size = Unk_3d05f0_Size(config.field_0_0, to);
                    if (size != 0) {
                        memset(reinterpret_cast<void*>(item->field_20.field_18), 0, size * sizeof(f32));
                        memset(reinterpret_cast<void*>(item->field_20.field_10), 0, size * sizeof(f32));
                    }
                    Unk_3cd470(item->field_f0);
                    if (Unk_3cd330(reinterpret_cast<Unk_3cd330_T*>(item->field_f0), config) != 1)
                        continue;
                }
                if (item->field_20.field_0 != 0) {
                    u64 t = item->field_20.field_10;
                    item->field_20.field_10 = item->field_20.field_18;
                    item->field_20.field_18 = t;
                    item->field_29c = config.field_0_0;
                }
                item->field_10[1] = item->field_2a4_0 ? 0.0f : level * item->field_290;
                if (self->field_28.field_8 != 0) {
                    if (sound->field_154_0 == 0) {
                        Unk_32c410(sound, &self->field_28, config, sound->field_154_4 || self->field_60_1, item);
                    } else {
                        Unk_32df70(sound, &self->field_28, config, item);
                        Unk_32cae0(sound, &self->field_28, config, item);
                    }
                }
                if (c != nullptr)
                    Unk_32e270(c, item);
                if (item->field_2a4_1) {
                    Unk_3d05f0_Copy(item);
                    item->field_10[0] = 0.0f;
                } else if (!self->field_60_2) {
                    Unk_3d05f0_Copy(item);
                    item->field_10[0] = item->field_10[1];
                    item->field_10[2] = item->field_10[3];
                    if (quiet)
                        item->field_10[0] = 0.0f;
                }
            }
            memcpy(&sound->field_120, &sound->field_110, sizeof(sound->field_120));
        }
        self->field_60_1 = false;
        sound->field_154_4 = false;
    }
    *a = l0;
}
