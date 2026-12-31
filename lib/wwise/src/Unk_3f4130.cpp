// Scope: common
// What an object heard through openings between rooms tells the engine: where it
// seems to be, and how much of it goes where. Placeholder names.
#include <string.h>
#include <types.h>
#include "Unk_3babc0.h"
#include "Unk_3f3470.h"

struct Unk_366f90_Key;
struct Unk_398c10_Object {
    u8 _0[0x38];
    void** field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_398c10_Object, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_398c10_Object, field_40, 0x40);

struct Unk_3f4130_Shared {
    virtual ~Unk_3f4130_Shared();
    u8 _8[0x48];
    u32 field_50;  // reference count
    void Release() {
        if (--field_50 == 0) {
            int pool = Unk_237e820;
            this->~Unk_3f4130_Shared();
            Unk_3047c0(pool, this);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_3f4130_Shared, field_50, 0x50);

struct Unk_3f4130_Node {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3f4130_Node, field_48, 0x48);

static inline u64 Unk_3f4130_Id(u64 id) {
    return id == static_cast<u64>(-1) ? static_cast<u64>(-4) : id;
}

// Where it goes: a bus, a part of it, and how loud.
struct Unk_3f4130_Send {
    u64 field_0;
    u32 field_8;
    f32 field_c;
    f32 field_10;
    s32 field_14;

    u64 Id() const { return Unk_3f4130_Id(field_0); }
};
PKMN_SIZE_ASSERT(Unk_3f4130_Send, 0x18);

struct Unk_3f4130_Other {
    u8 _0[8];
    Unk_3f4130_Node* field_8;
    u8 _10[0x20];
    Unk_3f4130_Send field_30;
    u8 _48[0x10];
    f32 field_58;
    u8 _5c[4];
    f32 field_60;
    u8 _64[0x1c];
    Unk_3f3470_Vector field_80;
};
PKMN_OFFSET_ASSERT(Unk_3f4130_Other, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3f4130_Other, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3f4130_Other, field_80, 0x80);

struct Unk_3f4130_Data {
    Unk_3f3470_Transform field_0;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_3f4130_Data, field_24, 0x24);

struct Unk_3f4130_Ref {
    Unk_398c10_Object* field_0;
    Unk_398c10_Object* Get() const { return field_0; }
};
struct Unk_3f4130_Self {
    u8 _0[8];
    Unk_3f4130_Ref field_8;
    u8 _10[0x20];
    Unk_3f4130_Send field_30;
    u8 _48[0x68];
    Unk_3f3470_Transform field_b0;
    u8 _d4[4];
    Unk_3f4130_Other* field_d8;
    u8 _e0[0x30];
    f32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_3f4130_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3f4130_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_3f4130_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3f4130_Self, field_110, 0x110);

void Unk_39eff0(void*, u32, Unk_366f90_Key*, f32);
void Unk_398c10(void*, Unk_398c10_Object*, u64, f32, f32);
Unk_3f4130_Shared* Unk_397bc0(void*, u64);
void Unk_3961e0(void*, u64, u32, u32);
extern void* Unk_24bbbd8;

struct Unk_3f3b20_Paths {
    Unk_3f3470_Path* field_0;
    u32 field_8;
};
struct Unk_3f3b20_Value {
    f32 field_0;
    f32 field_4;
};
#define UNK_MAX(a, b) (((a) > (b)) ? (a) : (b))
#define UNK_MIN(a, b) (((a) < (b)) ? (a) : (b))

void Unk_398d80(void*, void*, u64, void*, u32);

// 0x71003f3b20
void Unk_3f3b20(void* a0, void* a1, u32 flags) {
    Unk_3f4130_Self* self = static_cast<Unk_3f4130_Self*>(a0);
    Unk_3f3b20_Paths* paths = static_cast<Unk_3f3b20_Paths*>(a1);
    u32 count = paths->field_8;
    if (count == 0)
        return;
    Unk_3f3b20_Value* values =
        static_cast<Unk_3f3b20_Value*>(__builtin_alloca(count * sizeof(Unk_3f3b20_Value)));
    Unk_3f4130_Data* places = nullptr;
    if (flags & 8)
        places = static_cast<Unk_3f4130_Data*>(__builtin_alloca(count * sizeof(Unk_3f4130_Data)));
    const Unk_3f3470_Vector* from = &self->field_d8->field_80;
    const Unk_3f3470_Transform* to = &self->field_b0;
    f32 least = 3.402823466e+38F;
    for (u32 i = 0; i < count; ++i) {
        Unk_3f3470_Path& path = paths->field_0[i];
        Unk_3f3470_Transform place;
        Unk_3f3470_Angle angle = {0.0f, 1.0f};
        Unk_3f3470(&path, from, to, &place, nullptr, 0, &angle);
        values[i].field_0 = 0.0f;
        f32 value = path.Max();
        f32 low = self->field_110;
        if (flags & 2)
            low = UNK_MAX(low, angle.field_0 * 0.31830988618f /* 1 / pi */);
        f32 blocked = value > low ? path.Max() : low;
        f32 turned = angle.field_0;
        values[i].field_4 = blocked;
        if (places != nullptr) {
            places[i].field_24 = 0x3ff3f;
            places[i].field_0 = place;
        }
        least = UNK_MIN(turned, least);
    }
    if (flags & 1) {
        void* manager = Unk_24bbbf8;
        Unk_3babc0_Key key(self->field_8.Get());
        Unk_39eff0(manager, 8, reinterpret_cast<Unk_366f90_Key*>(&key), least * 57.295776f);
    }
    Unk_398c10_Object* voice = self->field_8.Get();
    if (places != nullptr) {
        if (voice->field_40 != 0) {
            void* first = *voice->field_38;
            if (first != nullptr)
                Unk_3961e0(first, reinterpret_cast<u64>(places), count, 2);
        }
        Unk_398d80(Unk_24bbbd8, self->field_8.field_0, self->field_d8->field_8->field_48, values, count);
    } else {
        if (voice->field_40 != 0) {
            void* first = *voice->field_38;
            if (first != nullptr) {
                Unk_3f4130_Data data;
                data.field_24 = static_cast<u32>(-1);
                memcpy(&data, to, sizeof(data.field_0));
                Unk_3961e0(first, reinterpret_cast<u64>(&data), 1, 0);
            }
        }
        Unk_398c10(Unk_24bbbd8, self->field_8.field_0, self->field_d8->field_8->field_48,
                   least * 0.31830988618f, 0.0f);
    }
    u64 id = self->field_d8->field_30.Id();
    if (Unk_3f4130_Shared* shared = Unk_397bc0(Unk_24bbbd8, id)) {
        shared->Release();
        Unk_398c10(Unk_24bbbd8, self->field_8.field_0, self->field_d8->field_30.Id(), 0.0f, 0.0f);
    }
}

// 0x71003f4130
void Unk_3f4130(void* a0, u32 flags) {
    Unk_3f4130_Self* self = static_cast<Unk_3f4130_Self*>(a0);
    if (flags & 1) {
        void* manager = Unk_24bbbf8;
        Unk_3babc0_Key key(self->field_8.Get());
        Unk_39eff0(manager, 8, reinterpret_cast<Unk_366f90_Key*>(&key), 0.0f);
    }
    Unk_398c10_Object* voice = self->field_8.Get();
    if (voice->field_40 != 0) {
        void* first = *voice->field_38;
        if (first != nullptr) {
            Unk_3f4130_Data data;
            data.field_24 = static_cast<u32>(-1);
            memcpy(&data, &self->field_b0, sizeof(data.field_0));
            Unk_3961e0(first, reinterpret_cast<u64>(&data), 1, 0);
        }
    }
    Unk_3f4130_Other* other = self->field_d8;
    f32 value = self->field_30.field_10;
    f32 mine = other->field_30.field_10 * other->field_60 + (1.0f - other->field_60) * other->field_58;
    if (value < mine)
        value = mine;
    u64 id = other->field_30.Id();
    if (Unk_3f4130_Shared* shared = Unk_397bc0(Unk_24bbbd8, id)) {
        shared->Release();
        Unk_398c10(Unk_24bbbd8, self->field_8.field_0, self->field_d8->field_30.Id(), 0.0f, value);
    }
    Unk_398c10(Unk_24bbbd8, self->field_8.field_0, self->field_d8->field_8->field_48, 0.0f, value);
}
