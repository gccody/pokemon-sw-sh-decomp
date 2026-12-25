// Scope: common
// What a playing item tells the engine of when it starts.
#include <string.h>
#include <types.h>
#include "Unk_3babc0.h"

struct Unk_366f90_Key;
struct Unk_398c10_Object {
    u8 _0[0x38];
    void** field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_398c10_Object, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_398c10_Object, field_40, 0x40);

struct Unk_3f42d0_Shared {
    virtual ~Unk_3f42d0_Shared();
    u8 _8[0x48];
    u32 field_50;  // reference count
    void Release() {
        if (--field_50 == 0) {
            int pool = Unk_237e820;
            this->~Unk_3f42d0_Shared();
            Unk_3047c0(pool, this);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_3f42d0_Shared, field_50, 0x50);

struct Unk_3f42d0_Node {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3f42d0_Node, field_48, 0x48);

struct Unk_3f42d0_Ctx {
    u8 _0[8];
    Unk_3f42d0_Node* field_8;
    u8 _10[0x20];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3f42d0_Ctx, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f42d0_Ctx, field_30, 0x30);

struct Unk_3f42d0_Data {
    u8 field_0[0x24];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_3f42d0_Data, field_24, 0x24);

struct Unk_3f42d0_Ref {
    Unk_398c10_Object* field_0;
    Unk_398c10_Object* Get() const { return field_0; }
};

struct Unk_3f42d0_T {
    u8 _0[8];
    Unk_3f42d0_Ref field_8;
    u8 _10[0x20];
    u64 field_30;
    u8 _38[0x78];
    u8 field_b0[0x28];
    Unk_3f42d0_Ctx* field_d8;
    u8 _e0[0x30];
    f32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_3f42d0_T, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f42d0_T, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3f42d0_T, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_3f42d0_T, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3f42d0_T, field_110, 0x110);

void Unk_39eff0(void*, u32, Unk_366f90_Key*, f32);
void Unk_398c10(void*, Unk_398c10_Object*, u64, f32, f32);
Unk_3f42d0_Shared* Unk_397bc0(void*, u64);
void Unk_3961e0(void*, u64, u32, u32);
extern void* Unk_24bbbd8;
static inline u64 Unk_3f42d0_Id(u64 id) {
    return id == static_cast<u64>(-1) ? static_cast<u64>(-4) : id;
}

// 0x71003f42d0
void Unk_3f42d0(void* a0, u32 flags) {
    Unk_3f42d0_T* self = static_cast<Unk_3f42d0_T*>(a0);
    if (flags & 1) {
        void* manager = Unk_24bbbf8;
        Unk_3babc0_Key key(self->field_8.Get());
        Unk_39eff0(manager, 8, reinterpret_cast<Unk_366f90_Key*>(&key), 0.0f);
    }
    Unk_398c10(Unk_24bbbd8, self->field_8.field_0, self->field_d8->field_8->field_48,
               self->field_110, 0.0f);
    if (Unk_3f42d0_Shared* shared = Unk_397bc0(Unk_24bbbd8, Unk_3f42d0_Id(self->field_30))) {
        shared->Release();
        Unk_398c10(Unk_24bbbd8, self->field_8.field_0, Unk_3f42d0_Id(self->field_30), 0.0f, 0.0f);
    }
    if (Unk_3f42d0_Shared* shared =
            Unk_397bc0(Unk_24bbbd8, Unk_3f42d0_Id(self->field_d8->field_30))) {
        shared->Release();
        Unk_398c10(Unk_24bbbd8, self->field_8.field_0, Unk_3f42d0_Id(self->field_d8->field_30),
                   0.0f, 0.0f);
    }
    Unk_398c10_Object* voice = self->field_8.Get();
    if (voice->field_40 != 0) {
        void* first = *voice->field_38;
        if (first != nullptr) {
            Unk_3f42d0_Data data;
            data.field_24 = static_cast<u32>(-1);
            memcpy(&data, self->field_b0, sizeof(data.field_0));
            Unk_3961e0(first, reinterpret_cast<u64>(&data), 1, 0);
        }
    }
}
