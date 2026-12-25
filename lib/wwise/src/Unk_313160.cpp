// Scope: common
// The destructor of the class with the vtable 0x710237d220.
#include <types.h>
#include "../../lib/wwise/src/Unk_KeyArray.h"
#include "../../lib/wwise/src/Unk_PlacementNew.h"

void Unk_3a7bb0(void*);
void Unk_3a7300(void*);
extern void* _ZTV11Unk_237d220[];
// An array's item that owns another object.
struct Unk_313160_Track {
    u64 field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_313160_Track, field_8, 0x8);

// ... and one with memory.
struct Unk_313160_Name {
    u64 field_0;
    void* field_8;
    u32 field_10;
    u32 field_14;
    ~Unk_313160_Name() {
        if (field_8 != nullptr) {
            Unk_PoolDefault::Free(field_8);
            field_8 = nullptr;
        }
        field_10 = 0;
        field_14 = 0;
    }
};
PKMN_OFFSET_ASSERT(Unk_313160_Name, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_313160_Name, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_313160_Name, field_14, 0x14);

struct Unk_313160_Names {
    Unk_313160_Name* field_0;
    u32 field_8;
    u32 field_c;
    void Unk_Term() {
        if (field_0 != nullptr) {
            for (Unk_313160_Name *item = field_0, *end = item + field_8; item != end; ++item)
                item->~Unk_313160_Name();
            Unk_PoolDefault::Free(field_0);
            field_0 = nullptr;
            field_8 = 0;
            field_c = 0;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_313160_Names, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_313160_Names, field_c, 0xc);

struct Unk_313160_Object {
    u8 _0[0x10];
    Unk_GrowArray<void*> field_10;
};
PKMN_OFFSET_ASSERT(Unk_313160_Object, field_10, 0x10);

struct Unk_313160_T {
    void** field_0;
    u8 _8[0x10];
    void** field_18;
    u8 _20[0x10];
    void** field_30;
    u8 _38[0x80];
    Unk_GrowArray<Unk_313160_Track> field_b8;
    Unk_313160_Names field_c8;
    u32 field_d8;
    u8 _dc[4];
    Unk_GrowArray<void*> field_e0;
    u8 _f0[0x10];
    Unk_313160_Object* field_100;
    u8 _108[8];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_313160_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_313160_T, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_313160_T, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_313160_T, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_313160_T, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_313160_T, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_313160_T, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_313160_T, field_110, 0x110);

// 0x7100313160
void Unk_313160(void* a0) {
    Unk_313160_T* self = static_cast<Unk_313160_T*>(a0);
    self->field_0 = _ZTV11Unk_237d220 + 2;
    self->field_18 = _ZTV11Unk_237d220 + 0x4e;
    self->field_30 = _ZTV11Unk_237d220 + 0x61;
    self->field_110 = 0;
    self->field_d8 = 0;
    self->field_e0.field_8 = 0;
    for (auto it = self->field_b8.Begin(); it != self->field_b8.End(); ++it) {
        void* object = (*it).field_8;
        if (object != nullptr) {
            int pool = Unk_237e820;
            Unk_3a7bb0(object);
            Unk_3047c0(pool, object);
        }
    }
    self->field_b8.RemoveAll();
    self->field_b8.Term();
    self->field_e0.Term();
    self->field_c8.Unk_Term();
    Unk_313160_Object* object = self->field_100;
    if (object != nullptr) {
        int pool = Unk_237e820;
        if (object->field_10.field_0 != nullptr) {
            object->field_10.RemoveAll();
            Unk_3047c0(pool, object->field_10.field_0);
            object->field_10.field_0 = nullptr;
            object->field_10.field_c = 0;
        }
        Unk_3047c0(pool, object);
    }
    Unk_3a7300(self);
}
