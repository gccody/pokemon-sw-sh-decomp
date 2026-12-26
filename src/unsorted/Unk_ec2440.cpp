// Scope: common
// Finds an object's four parts by name and starts them with their parameters.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_e7ea90_Self;
class Unk_23f4660;

// What a file's name finds.
struct Unk_ec2440_Found : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_ec2440_Found, field_60, 0x60);

struct Unk_ec2440_Object {
    u8 _0[0x140];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_ec2440_Object, field_140, 0x140);

// What the object is told of: a reference and hashed names.
struct Unk_ec2440_Params1 {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8[15] = {};
};
struct Unk_ec2440_Params2 {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8[10] = {};
};
struct Unk_ec2440_Params3 {
    u64 field_0 = 0;
    u64 field_8 = 0;
};

struct Unk_ec2440_Self {
    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x1270 - 0x2b8];
    u8 field_1270[0x1408 - 0x1270];
    Unk_239a418_Ref<Unk_239a418> field_1408;
    Unk_239a418_Ref<Unk_239a418> field_1410;
    Unk_239a418_Ref<Unk_239a418> field_1418;
    Unk_239a418_Ref<Unk_239a418> field_1420;
    Unk_ec2440_Object* field_1428;
    u8 _1430[0x1448 - 0x1430];
    u64 field_1448;
};
PKMN_OFFSET_ASSERT(Unk_ec2440_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ec2440_Self, field_1270, 0x1270);
PKMN_OFFSET_ASSERT(Unk_ec2440_Self, field_1428, 0x1428);
PKMN_OFFSET_ASSERT(Unk_ec2440_Self, field_1448, 0x1448);

Unk_239a418_Ref<Unk_ec2440_Found> Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
void Unk_14d68a0(void*);
void Unk_14da630(void*, void*, void*, void*);
u64 Unk_8f3180(void*, void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
extern const Unk_5cfad0_Literal Unk_23f6d80 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23f6d98 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23f6db0 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_23f6dc8 __attribute__((visibility("hidden")));
extern u8 Unk_1f26958 __attribute__((visibility("hidden")));

static inline Unk_239a418_Ref<Unk_239a418> Unk_Find(Unk_ec2440_Self* self, Unk_5cfaf0_Name name) {
    return Unk_e7ea90(reinterpret_cast<Unk_e7ea90_Self*>(self->field_1270), name, 10)
        .Get()
        ->field_60;
}

// 0x7100ec2440 (Sword), 0x7100ec2470 (Shield)
void Unk_ec2440(void* a0) {
    Unk_ec2440_Self* self = static_cast<Unk_ec2440_Self*>(a0);
    self->field_1408 = Unk_Find(self, Unk_23f6d80.Unk_5cfad0());
    self->field_1410 = Unk_Find(self, Unk_23f6d98.Unk_5cfad0());
    self->field_1418 = Unk_Find(self, Unk_23f6db0.Unk_5cfad0());
    self->field_1420 = Unk_Find(self, Unk_23f6dc8.Unk_5cfad0());
    {
        Unk_ec2440_Params1 params1;
        Unk_ec2440_Params3 params3;
        Unk_ec2440_Params2 params2;
        params1.field_0 = Unk_239a418_Ref<Unk_239a418>(self->field_2b0);
        params1.field_8[4] = 0x8b623857a49361a6;
        params1.field_8[7] = 0x92c38504c9024b60;
        params1.field_8[9] = 0xd8a267e74e809293;
        params1.field_8[11] = 0xf8ec3e882df3e43b;
        params1.field_8[12] = 0xf8ec3d882df3e288;
        params2.field_0 = self->field_1408;
        params2.field_8[0] = 0xb4d1dceafae02611;
        params2.field_8[1] = 0xb079a6878b527abd;
        params2.field_8[3] = 0xb4d1dbeafae0245e;
        params2.field_8[4] = 0xb4d1d9eafae020f8;
        params2.field_8[5] = 0xb4d1e0eafae02cdd;
        params2.field_8[6] = 0xb4d1daeafae022ab;
        params2.field_8[7] = 0xb4d1e0eafae02cdd;
        params2.field_8[8] = 0xb4d1dfeafae02b2a;
        params2.field_8[9] = 0xb4d1dfeafae02b2a;
        Unk_14d68a0(self->field_1428->field_140);
        Unk_14da630(self->field_1428, &params1, &params2, &params3);
    }
    self->field_1448 = Unk_8f3180(self->field_2b0.Get(), &Unk_1f26958);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
}
