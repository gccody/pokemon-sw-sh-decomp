// Scope: common
//
// What a view that shows one request after another is asked for: a request of the kind 2 or 3, with
// the pictures it's to be drawn on. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_611bd0.h"

void Unk_682dd0(void* self);
extern const u32 Unk_24436e0;
extern u64* Unk_24ba4e0;

struct Unk_14cc360_Item {
    Unk_14cc360_Item() { ::new (static_cast<void*>(this)) Unk_611bd0_Fields(); }
    ~Unk_14cc360_Item() { Unk_682dd0(this); }
    Unk_14cc360_Item& operator=(const Unk_14cc360_Item& other) {
        reinterpret_cast<Unk_611bd0_Fields&>(*this) =
            reinterpret_cast<const Unk_611bd0_Fields&>(other);
        return *this;
    }
    Unk_14cc360_Item& operator=(Unk_14cc360_Item&& other) {
        reinterpret_cast<Unk_611bd0_Fields&>(*this) = reinterpret_cast<Unk_611bd0_Fields&&>(other);
        return *this;
    }

    u64 _0[0x3e];
};
struct Unk_14cc360_Data;

// What to show.
struct Unk_14cc360_Request {
    u32 field_0 = 0;  // its kind: 0 for none
    alignas(16) Unk_14cc360_Item field_10;
    const Unk_14cc360_Data* field_200 = nullptr;
    u32 field_208 = Unk_24436e0;
    u8 field_20c = 0;
};
PKMN_SIZE_ASSERT(Unk_14cc360_Request, 0x210);

struct Unk_14cc360_Data {
    u8 _0[0x1b];
    u8 field_1b;
    u8 _1c[0x196];
    u8 field_1b2;
};
struct Unk_14cc360_Holder {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
struct Unk_14cc360_Self {
    u8 _0[0x10];
    Unk_14cc360_Holder* field_10[10];  // the pictures, by their numbers
    Unk_14cc360_Holder* field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    u8 _78[0x4dc];
    s32 field_554;  // the number of the picture
    u8 _558[0x8];
    Unk_14cc360_Data field_560;
    u8 _713[0x22d];
    Unk_14cc360_Request field_940;
};
PKMN_OFFSET_ASSERT(Unk_14cc360_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14cc360_Self, field_554, 0x554);
PKMN_OFFSET_ASSERT(Unk_14cc360_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_14cc360_Self, field_940, 0x940);

void Unk_14d1b20(void*);
u32 Unk_14bdcd0(u8, u32);
bool Unk_14beb30(void*);
struct Unk_13574f0;
s32 Unk_13574f0_get(const Unk_13574f0* self);

// 0x71014cc360
void Unk_14cc360(Unk_14cc360_Self* self, const Unk_14cc360_Item* item, Unk_14cc360_Data* data) {
    Unk_14d1b20(self);
    self->field_554 = Unk_14bdcd0(data->field_1b, data->field_1b2);
    self->field_68 = Unk_239a418_Ref<Unk_239a418>(self->field_10[self->field_554]->field_60);
    self->field_940 = Unk_14cc360_Request();
    self->field_940.field_0 = 2;
    self->field_940.field_10 = *item;
    self->field_940.field_200 = Unk_14beb30(data) ? &self->field_560 : data;
}

struct Unk_14cc4a0_Data {
    u8 _0[0x1f0];
    Unk_239a418_Ref<Unk_239a418> field_1f0;
};

// 0x71014cc4a0
void Unk_14cc4a0(Unk_14cc360_Self* self, u32 value) {
    Unk_14d1b20(self);
    self->field_554 = Unk_13574f0_get(reinterpret_cast<const Unk_13574f0*>(
        Unk_239a418_Ref2<Unk_239a418>(
            reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418>&>(
                reinterpret_cast<const Unk_14cc4a0_Data*>(Unk_24ba4e0)->field_1f0))
            .m_ptr));
    self->field_68 = Unk_239a418_Ref<Unk_239a418>(self->field_10[self->field_554]->field_60);
    self->field_70 = Unk_239a418_Ref<Unk_239a418>(self->field_60->field_60);
    self->field_940 = Unk_14cc360_Request();
    self->field_940.field_0 = 3;
    self->field_940.field_208 = value;
}
